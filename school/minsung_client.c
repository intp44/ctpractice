#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <sys/socket.h>
#include <sys/time.h>

#define PORT_NUM 12345
#define BUF_SIZE 2048

int main(int argc, char *argv[]) {
    int sd;
    struct sockaddr_in s_addr;
    char buf[BUF_SIZE];
    
    int rate;       
    int limit;        
    int i, ret;

    int delay = 100; 
    int chunk;

    struct timeval start, now;
    long long total = 0;
    double elapsed, tp;
    int last_sec = 0;  

    

    rate = atoi(argv[2]);
    limit  = atoi(argv[3]);

 

    sd = socket(PF_INET, SOCK_DGRAM, 0);
  
    memset(&s_addr, 0, sizeof(s_addr));
    s_addr.sin_family = AF_INET;
    s_addr.sin_addr.s_addr = inet_addr(argv[1]);
    s_addr.sin_port = htons(PORT_NUM);

    printf("==== UDP 클라이언트 시작 ====\n");
    printf("목적지: %s:%d\n", argv[1], PORT_NUM);
    printf("목표 속도: %d bytes/sec, 시간: %d초\n", rate, limit);

    for (i = 0; i < BUF_SIZE; i++) {
        buf[i] = 'A' + (i % 26);
    }

    chunk = rate / (1000 / delay);
    if (chunk <= 0) chunk = 1;
    if (chunk > BUF_SIZE) chunk = BUF_SIZE;

    gettimeofday(&start, NULL);

    while (1) {
        gettimeofday(&now, NULL);
        elapsed = (now.tv_sec - start.tv_sec) + ((now.tv_usec - start.tv_usec) / 1000000.0);

        if (elapsed >= limit) {
            printf("\n설정 시간(%d초) 종료.\n", limit);
            break;
        }

        ret = sendto(sd, buf, chunk, 0, (struct sockaddr*)&s_addr, sizeof(s_addr));
        if (ret == -1) {
            printf("[오류] sendto() 전송 실패\n");
            exit(1);
        }

        total += ret;

        if ((int)elapsed > last_sec) {
            last_sec = (int)elapsed;
            tp = total / elapsed;
            printf("경과: %d초 | 전송량: %lld bytes | 속도: %.2f bytes/sec\n", 
                   last_sec, total, tp);
        }

        usleep(delay * 1000); 
    }

    printf("서버에 통신 종료(END) 신호 전송...\n");
    sendto(sd, "END", 3, 0, (struct sockaddr*)&s_addr, sizeof(s_addr));

    gettimeofday(&now, NULL);
    elapsed = (now.tv_sec - start.tv_sec) + ((now.tv_usec - start.tv_usec) / 1000000.0);

    printf("\n==== [최종 결과] ====\n");
    printf("총 전송량: %lld bytes\n", total);
    printf("소요 시간: %.4f 초\n", elapsed);

    if (elapsed > 0) {
        printf("평균 Throughput: %.2f bytes/sec\n", total / elapsed);
    }
    

    close(sd);
    return 0;
}
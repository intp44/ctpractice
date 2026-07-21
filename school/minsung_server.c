#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <sys/socket.h>
#include <sys/time.h>

#define BUF_SIZE 2048

int main(int argc, char *argv[]) {
    int serv_sd;
    struct sockaddr_in s_addr, c_addr;
    socklen_t c_len;
    char buf[BUF_SIZE];
    int len;

    struct timeval start, end;
    long long total = 0;
    double elapsed;
    int is_first = 1;

    

    serv_sd = socket(PF_INET, SOCK_DGRAM, 0);
    

    memset(&s_addr, 0, sizeof(s_addr));
    s_addr.sin_family = AF_INET;
    s_addr.sin_addr.s_addr = htonl(INADDR_ANY);
    s_addr.sin_port = htons(atoi(argv[1]));

    bind(serv_sd, (struct sockaddr*)&s_addr, sizeof(s_addr));
       

    

    while (1) {
        c_len = sizeof(c_addr);
        
        len = recvfrom(serv_sd, buf, BUF_SIZE - 1, 0, 
                       (struct sockaddr*)&c_addr, &c_len);

        if (len < 0) {
            printf("오류\n");
            continue;
        }
        
        buf[len] = '\0'; 

        if (strcmp(buf, "END") == 0) {
            gettimeofday(&end, NULL);
            elapsed = (end.tv_sec - start.tv_sec) + ((end.tv_usec - start.tv_usec) / 1000000.0);

           
            printf("총 %lld 바이트\n", total);
            printf("시간: %.4f 초\n", elapsed);
            
            if (elapsed > 0) {
                printf("Throughput: %.2f \n", total / elapsed);
            }
            

            total = 0;
            is_first = 1;
            
            continue;
        }

        if (is_first) {
            printf("\n[!] 연결 시작 (IP: %s)\n", inet_ntoa(c_addr.sin_addr));
            gettimeofday(&start, NULL);
            is_first = 0;
        }

        total += len;
    }

    close(serv_sd);
    return 0;
}
#include <stdio.h>
#include <stdlib.h>

int solution(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;

    // 동적 할당을 사용하거나 크기가 고정된 배열 사용
    long long* dp = (long long*)malloc(sizeof(long long) * (n + 1));
    
    dp[0] = 0;
    dp[1] = 1;

    for (int i = 2; i <= n; i++) {
        // 값이 커지는 것을 방지하기 위해 매 단계마다 1234567로 나눈 나머지를 저장
        dp[i] = (dp[i - 1] + dp[i - 2]) % 1234567;
    }

    int result = dp[n];
    
    free(dp); // 메모리 해제
    return result;
}
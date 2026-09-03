#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>     //스택 오버플로우로 컴파일 불가(일부 테스트 케이스에서 반례검출)
                        //바로 위 코드로 수정

long long pibo(long long* map,int n){
    long long result=0;
    if(map[n]!=0){
        result=map[n];
        return result;
    }

    if(n==0){
        result=0;
    }
    else if(n==1){
        result=1;
    }
    else{
        result=pibo(map,n-1)+pibo(map,n-2);
        
    }
    map[n]=result;

    return result;
}

int solution(int n){
    long long* map=(long long*)calloc(100000,sizeof(long long));
    int result=0;
    long long num=0;

    num=pibo(map,n);

    result=num%1234567;

    return result;

}
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <stdlib.h>
int more(int num1,int num2){
    if(num1>num2){
        return num1;
    }
    else{
        return num2;
    }
}

int solution(int N,int info[]){
    int* map=(int*)malloc(N*sizeof(int));

    map[0]=info[0];
    map[1]=more(info[0],info[1]);

    for(int i=2;i<N;i++){
        map[i]=more(map[i-2]+info[i],map[i-1]);
    }
    
    return map[N-1];

}

int main(){
    int N=4;
    int info[4]={3,2,7,10};

    int result=0;

    result=solution(N,info);

    printf("%d",result);

    return 0;
}
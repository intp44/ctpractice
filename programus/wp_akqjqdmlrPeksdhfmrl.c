#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#define MAX 5000000
int min(int num1,int num2){
    if(num1<num2){
        return num1;
    }
    else{
        return num2;
    }
}

int solution(int N,int cost[]){
    int result=0;
    int count=0;
    int* map=(int*)malloc(N*sizeof(int));
    
    map[0]=cost[0];
    map[1]=cost[1];

    for(int i=2;i<N;i++){
        map[2]=min()

    }
}

int main(){
    int N=4;
    int cost[4]={10,20,15,2};
    int result=0;
    result=solution(N,cost);

    printf("%d",result);

    return 0;
}
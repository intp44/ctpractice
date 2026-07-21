#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
int solution(int num1,int num2){
    if(num1==num2){
        return 1;
    }
    else{
        return -1;
    }
}

int main(){
    int num1=0,num2=0;
    int result=0;

    scanf("%d %d",&num1,&num2);
    result=solution(num1,num2);
    printf("%d",result);
}
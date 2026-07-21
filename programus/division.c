#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
int solution(int num1,int num2){
   int a=((num1*1000)/num2);
   return a;
}


int main(){
    int num1=0,num2=0;
    float result=0;
    scanf("%d %d",&num1,&num2);
    result=solution(num1,num2);
    printf("%lf",result);
}
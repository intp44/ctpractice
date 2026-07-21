#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
int solution(int num1, int num2) {
    int answer = 0;
    answer=num1*num2;
    return answer;
}


int main(){
    int num1=0,num2=0;
    int result=0;
    scanf("%d %d",&num1,&num2);
    result=solution(num1,num2);
    printf("%d",result);

    


}
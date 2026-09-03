#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
int solution(int number, int limit, int power){
    int iron=0;
    int count=0;
    int result=0;

    for(int i=1;i<=number;i++){
        for(int c=1;c<=i;c++){
            if(c>(i/2+1)){
                count++;
                break;
            }
            if(i%c==0){
                count++;
            }
        }
        if(count>limit){
            count=power;
        }
        iron=iron+count;
        count=0;
        //printf("%d\n",iron);
    }
    result=iron;

    return iron;
}

int main(){
    int limit=3;        //공격력 천장
    int number=10;       //기사 수
    int power=2;        //천장 뚫은 기사 공격력(철 개수)

    int result=0;

    result=solution(number,limit,power);

    printf("%d",result);

    return 0;
}
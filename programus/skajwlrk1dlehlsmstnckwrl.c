#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
int solution(int n){
    
    int result=0;

    for(int i=1;i<=n;i++){
        if(n%i==1){
            result=i;
            
            break;
        }
    }
    return result;
}

int main(){
    int n=0;
    int result=0;
    scanf("%d",&n);

    result=solution(n);

    printf("%d",result);

    return 0;

}
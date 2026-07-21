#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h> 

int solution(int n){
    int ret=0;
    
    int i=1;
    
    while(i<=n){
        ret++;
        if(ret%3==0 || ret/10==3 || ret%10==3 || (ret/10)%10==3){
            
            ret++;
            while(ret%3==0 || ret/10==3 || ret%10==3 || (ret/10)%10==3){
                ret++;
            }
        }
       
        i++;

    }

    return ret;

}

int main(){
    int n=0;
    int result=0;
    scanf("%d",&n);
    
    result=solution(n);

    printf("%d",result);

    return 0;

}
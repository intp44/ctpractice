#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
bool solution(int n){
    int newn=0;
    
    int fore=0;
    int three=0;
    int two=0;
    int one=0;

    if(n==10000 || n==1000 || n==100 || n==10 || n==1){
        return true;
    }
    one=n%10;
    two=(n/10)%10;
    three=(n/100)%10;
    fore=(n/1000)%10;

    newn=one+two+three+fore;

    if(n%newn==0){
        return true;
    }
    else{
        return false;
    }

   

}

int main(){
    int n=0;
    bool result;
    scanf("%d",&n);
    result=solution(n);

    printf("%d",result);

    return 0;
}
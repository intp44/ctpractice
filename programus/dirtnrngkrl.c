#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
int* solution(int n){
    int count=0;
    int* result=(int*)malloc(10000*sizeof(int));
    for(int i=1;i<=n;i++){
        if(n%i==0){
            
            result[count]=i;
            count++;
        }
    }
    result[count]=-1;
    return result;
}

int main(){
    int n=0;
    
    int* result;
    scanf("%d",&n);

    result=solution(n);

    
    for(int i=0;result[i]!=-1;i++){
        printf("%d ",result[i]);
    }
    

    return 0;

}
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
int solution(int n, int m, int section[], size_t section_len){
    int result=0;
    int count=0;

    int map[n+1];
    map[0]=1;
    for(int i=1;i<n+1;i++){
        map[i]=1;
    }

    for(int i=0;i<section_len;i++){
        map[section[i]-1]=0;
        
            for(int c=0;c<n+1;c++){
            printf("%d ",map[c]);
        }
    printf("\n");

    }
    for(int i=0;i<n;i++){
        printf("%d ",map[i]);
    }
    printf("\n");

    for(int i=0;i<n;i++){
        if(map[i]==0){
            if(i>(n-m)){
                count++;
                break;
            }
            for(int c=0;c<m;c++){
                map[i+c]=1;
            }
            count++;
        }
    }
    for(int i=0;i<n+1;i++){
        printf("%d ",map[i]);
    }
    printf("\n");
    

    for(int i=0;i<n;i++){
        if(map[i]==0){
            printf("%d %d\n",i,map[i]);
        }
        else{
            result=count;
        }
    }
    return result;
}

int main(){
    int n=4,m=1;
    int section[4]={1,2,3,4};
    int section_len=4;

    int result=0;

    result=solution(n,m,section,section_len);

    printf("%d",result);

    return 0;

}
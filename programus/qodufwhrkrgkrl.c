#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
int* solution(int* arr,int arr_len,int* query,int query_len){
    
    int aend=arr_len;
    int qend=query_len;
    int remain=0;
    for(int i=0;i<qend;i++){
        if(i%2==0){
            remain=aend-(query[i]+1);
            for(int c=0;c<remain;c++){
                
                arr[query[i]+1+c]=-1;
                
            }
            aend=query[i]+1;
        }
        else{
            for(int k=0;k<aend-1;k++){
                arr[k]=arr[k+query[i]];
            }
            aend=aend-query[i];
            
        }
    }
    int* result=(int*)malloc(aend*sizeof(int));
    for(int i=0;i<aend;i++){
        result[i]=arr[i];
    }
    return result;
}

int main(){
    int arr[]={0,1,2,3,4,5};
    int query[]={4,1,2};
    int* result;
    int len1=0,len2=0;
    int out=0;

    len1=sizeof(arr)/sizeof(arr[0]);
    len2=sizeof(query)/sizeof(query[0]);

    result=solution(arr,len1,query,len2);
    while(arr[out]!=-1){
        printf("%d",result[out]);
        out++;
    }
}
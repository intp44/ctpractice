#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
int solution(int* arr,int* order,size_t a_len, size_t q_len){
    int* score=(int*)malloc(500000*sizeof(int));

    int* point=(int*)malloc(500000*sizeof(int));

    int total=0;

    for(int i=0;i<a_len;i++){
        score[i]=arr[i];
    }

    for(int i=0;i<q_len;i++){
        
    }

}
int main(){
    int arr[5]={1,4,3,2,5};

    int order[4]={4,4,2,5};

    int result=0;

    result=(arr,order,5,4);

    printf("%d",result);

    return 0;
}
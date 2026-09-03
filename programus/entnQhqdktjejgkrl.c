#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
int* solution(int* numbers,size_t number_len){
    int map[201]={0};
    int* result=(int*)malloc(201*sizeof(int));
    int count=0;

    for(int i=0;i<number_len;i++){
        for(int c=0;c<number_len;c++){
            if(i==c){
                continue;
            }
            map[numbers[i]+numbers[c]]++;
        }
    }

    for(int i=0;i<201;i++){
        if(map[i]!=0){
            result[count]=i;
            count++;
        }
    }


    return result;
    
}

int main(){
    int numbers[5]={2,1,3,4,1};
    int number_len=5;

    int* result=(int*)malloc(205*sizeof(int));

    result=solution(numbers,number_len);





    return 0;
}
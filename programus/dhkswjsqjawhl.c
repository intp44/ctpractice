#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

int solution(int** info, size_t info_rows, size_t info_cols, int n, int m) {
    int result = 0;
    int count_a=0,count_b=0;
    int num=0;

    for(int i=0;i<info_rows;i++){
        if(info[i][0]==info[i][1]){
            if(info[i][1]+count_b<m){
                count_b=count_b+info[i][1];
            }
            else if(info[i][0]+count_a<n){
                count_a=count_a+info[i][0];
            }
            else{
                return -1;
            }            
        }
        


    }

    result=count_a;

    return result;
}
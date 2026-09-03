#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <stdlib.h>
int max(int num1,int num2){
    if(num1<num2){
        return num2;
    }
    else{
        return num1;
    }
}

int solution(int** info,int row,int col){
    int result=0;
    int** map=(int**)malloc(row*sizeof(int*));
    for(int i=0;i<row;i++){
        map[i]=(int*)malloc(col*sizeof(int));
    }
    map[0][0]=info[0][0];
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            if(i==0 && j==0){
                continue;
            }
            if(i==0){
                map[i][j]=info[i][j]+map[i][j-1];
            }
            else if(j==0){
                map[i][j]=info[i][j]+map[i-1][j];
            }
            else{
                map[i][j]=info[i][j]+max(map[i-1][j],map[i][j-1]);
            }
        }
    }
    result=map[row-1][col-1];
    return result;
}
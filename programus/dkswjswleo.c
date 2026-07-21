#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
int solution(int** array,size_t row,size_t col){
    int result=0;
    int map[row][col];
    for(int i=0;i<row;i++){
        for(int c=0;c<row;c++){
            map[i][c]=0;
        }
    }

    
    for(int i=0;i<row;i++){
        for(int c=0;c<col;c++){
            if(array[i][c]==1 && i==0 && c==0){
                map[i+1][c]=1;
                map[i][c+1]=1;
                map[i+1][c+1]=1;
            }
            else if(array[i][c]==1 && i==row-1 && c==row-1){
                map[i-1][c]=1;
                map[i][c-1]=1;
                map[i-1][c-1]=1;
            }
            else if(array[i][c]==1 && i==0 && c==row-1){
                map[i][c-1]=1;
                map[i+1][c-1]=1;
                map[i+1][c]=1;
            } 
            else if(array[i][c]==1 && i==row-1 && c==0){
                map[i-1][c]=1;
                map[i-1][c+1]=1;
                map[i][c+1]=1;
            }
            else if(array[i][c]==1 && i==0){
                map[i][c-1]=1;
                map[i][c+1]=1;
                map[i+1][c-1]=1;
                map[i+1][c]=1;
                map[i+1][c+1]=1;
            }
            else if(array[i][c]==1 && c==0){
                map[i-1][c]=1;
                map[i+1][c]=1;
                map[i-1][c+1]=1;
                map[i][c+1]=1;
                map[i+1][c+1]=1;
            }
            else if(array[i][c]==1 && i==row-1){
                map[i][c-1]=1;
                map[i][c+1]=1;
                map[i-1][c-1]=1;
                map[i-1][c]=1;
                map[i-1][c+1]=1;
            }
            else if(array[i][c]==1 && c==row-1){
                map[i+1][c]=1;
                map[i-1][c]=1;
                map[i][c-1]=1;
                map[i-1][c-1]=1;
                map[i+1][c-1]=1;
            }
            else if(array[i][c]==1){
                map[i-1][c-1]=1;
                map[i-1][c]=1;
                map[i-1][c+1]=1;
                map[i][c+1]=1;
                map[i][c-1]=1;
                map[i+1][c]=1;
                map[i+1][c-1]=1;
                map[i+1][c+1]=1;

            }
            

        }
    }
    for(int i=0;i<row;i++){
        for(int c=0;c<row;c++){
            if(map[i][c]==0 && array[i][c]==0){
                result++;
            }
        }
    }
    return result;
}   


int main(){
    int n=5;
    int** array=(int**)malloc(n*(sizeof(int*)));
    int result;
    for(int i=0;i<n;i++){
        array[i]=(int*)malloc(n*(sizeof(int)));
    }
    int temp[5][5] = {
    {0,0,0,0,0},
    {0,0,0,0,0},
    {0,0,0,0,0},
    {0,0,1,0,0},
    {0,0,0,0,0}
    };

    for(int i=0;i<n;i++){
        for(int c=0;c<n;c++){
            array[i][c]=temp[i][c];
        }
    }
    result=solution(array,n,n);

    printf("%d",result);

    return 0;
}
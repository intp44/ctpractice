#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
int solution(int** signals, size_t row, size_t col){
    int count=0;
    int sum=0;
    int plag=0;
    int sign=0;    // 1초록 2노랑 3빨강
    int check=0;
    int pos=0;
    int* howlong=(int*)malloc(100*(sizeof(int)));

    for(int i=0;i<row;i++){         //각 신호등의 한 사이클 길이를 구함
        sum=0;
        for(int c=0;c<col;c++){
            sum=signals[i][c]+sum;
        }
        howlong[i]=sum;             //0인덱스에는 첫번째 신호등의 한사이클 길이,1인덱스에는 두번째 신호등의 한사이클 길이
    }

    sum=1;

    for(int i=0;i<row;i++){
        sum=howlong[i]*sum;
    }

    while(plag==0){
        count++;
        check=1;
        if(count>=sum){
            plag=-1;
        }
        
        for(int i=0;i<row;i++){
            pos=count%howlong[i];
            if(pos==0){
                sign=3;
            }
            else if(pos<=signals[i][0]){
                sign=1;
            }
            else if(pos<=signals[i][0]+signals[i][1]){
                sign=2;
            }
            else{
                sign=3;
            }

            if(sign!=2){
                check=0;
                break;
            }
            
            
            

        }
        if(check==1){
            plag=1;
        }

    }
    if(plag==-1){
        return -1;
    }
    else if(plag==1){
        return count;
    }
    return 0;
}

int main(){
    int num=2;
    int row=2;
    int col=3;
    int** signals=(int**)malloc(num*sizeof(int*));
    int result=0;
    signals[0]=(int*)malloc(3*sizeof(int));
    signals[1]=(int*)malloc(3*sizeof(int));
    signals[0][0]=2;
    signals[0][1]=1;
    signals[0][2]=2;

    signals[1][0]=5;
    signals[1][1]=1;
    signals[1][2]=1;


    result=solution(signals,row,col);

    printf("%d",result);

    return 0;
}
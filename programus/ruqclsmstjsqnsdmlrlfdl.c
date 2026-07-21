#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

int solution(int** lines,size_t row,size_t col){
    int map[300]={0};
    int count=0;
    for(int i=0;i<row;i++){
        int start=0;
        int end=0;
        for(int c=0;c<col;c ++){
            if(c==0){
                start=lines[i][c]+100;
            }
            if(c==1){
                end=lines[i][c]+100;
            }
            
            
        }
        for(int k=start;k<end;k++){
                map[k]++;
            }
    }
    for(int i=0;i<201;i++){
        if(map[i]>=2){
            count++;
        }
    }
    return count;
}

int main(){
    int** lines=(int**)malloc(3*sizeof(int*));
    lines[0]=(int*)malloc(2*sizeof(int));
    lines[0][0]=-1;
    lines[0][1]=1;
    lines[1]=(int*)malloc(2*sizeof(int));
    lines[1][0]=1;
    lines[1][1]=3;
    lines[2]=(int*)malloc(2*sizeof(int));
    lines[2][0]=3;
    lines[2][1]=9;

    size_t row=0,col=0;
    int result=0;

    row=3; //sizeof(lines)/sizeof(lines[0]);
    col=2; //sizeof(lines[0])/sizeof(lines[0][0]);

    result=solution(lines,row,col);

    printf("%d",result);

    return 0;

    

}
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

int** solution(int n){
    int** result=(int**)malloc(n*sizeof(int*));
    int num=1;
    int count=n;
    int left=0,right=n,top=0,bottom=n;
    int dir=0;      //0은 오른쪽,1은 아래, 2는 왼쪽, 3은 위쪽
    
    for(int i=0;i<n;i++){
        result[i]=(int*)malloc(n*sizeof(int));
    }
    while(num<=n*n){
        for(int c=0;c<1+2*n-2;c++){
            if(dir==0){
                for(int i=left;i<right;i++){
                    result[top][i]=num;
                    num++;
                }
                dir=1;
                top++;
                continue;
            }
            else if(dir==1){
                for(int i=top;i<bottom;i++){
                    result[i][right-1]=num;
                    num++;
                }
                dir=2;
                right--;
                continue;
            }
            else if(dir==2){
                for(int i=right;i>left;i--){
                    result[bottom-1][i-1]=num;
                    num++;
                }
                dir=3;
                bottom--;
                continue;
            }
            else if(dir==3){
                for(int i=bottom;i>top;i--){
                    result[i-1][left]=num;
                    num++;
                }
                dir=0;
                left++;
                continue;
            }
            
        }

    }
    return result;
}


int main(){
    int n=0;
    int** result=0;
    scanf("%d",&n);
    
    result=solution(n);

        for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ", result[i][j]);
        }
        printf("\n");   // 한 행 다 찍으면 줄바꿈
    }

    
    
}
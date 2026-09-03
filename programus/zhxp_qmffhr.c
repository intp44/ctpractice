#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

int solution(int n,int** top,int** front){
    int** map=(int**)malloc(n*sizeof(int*));
    int count=n;
    int result=0;
    for(int i=0;i<n;i++){
        map[i]=(int*)malloc(n*sizeof(int));
    }

    for(int i=0;i<n;i++){
        for(int c=0;c<n;c++){
            map[i][c]=n;
        }
    }

    for(int i=0;i<n;i++){
        for(int c=0;c<n;c++){
            if(top[i][c]==0){
                map[i][c]=0;
            }
        }
    }
/*
    for(int i=0;i<n;i++){
        for(int c=0;c<n;c++){
            printf("%d ",map[i][c]);
        }
        printf("\n");
    }
*/
    for(int row=0;row<n;row++){
        count=n;
        for(int col=0;col<n;col++){         //프론트의 좌표를 확인
            if(front[col][row]==1){         //그 좌표가 1이면(블록을 쌓을수 있다면)
                for(int c=0;c<n;c++){       //그 줄에 있는 0이 아닌 수를 최대값으로 수정
                    if(map[c][row]!=0){
                        map[c][row]=count;
                    }
                }
            }
            else{
                count--;                //한번에 못찾으면 n만큼 못쌓는다는 말이므로 -1
            }

                                    
        }
    }
/*
    for(int i=0;i<n;i++){
        for(int c=0;c<n;c++){
            printf("%d ",map[i][c]);
        }
        printf("\n");
    }
*/
    for(int i=0;i<n;i++){
        for(int c=0;c<n;c++){
            if(map[i][c]!=0){
                result=map[i][c]+result;
            }
        }
    }
    return result;


}

int main(){
    int n=3;
    int result=0;
    int** top=(int**)malloc(n*sizeof(int*));
    for(int i=0;i<n;i++){
        top[i]=(int*)malloc(n*sizeof(int));
    }
    top[0][0]=1;
    top[0][1]=1;
    top[0][2]=1;

    top[1][0]=0;
    top[1][1]=0;
    top[1][2]=1;

    top[2][0]=1;
    top[2][1]=0;
    top[2][2]=1;

    int** front=(int**)malloc(n*sizeof(int*));
    for(int i=0;i<n;i++){
        front[i]=(int*)malloc(n*sizeof(int));
    }

    front[0][0]=0;
    front[0][1]=0;
    front[0][2]=1;

    front[1][0]=0;
    front[1][1]=0;
    front[1][2]=1;

    front[2][0]=1;
    front[2][1]=1;
    front[2][2]=1;

    result=solution(n,top,front);

    printf("%d",result);

    return 0;
}
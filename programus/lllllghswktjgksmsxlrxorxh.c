#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
int solution(const char** board,size_t board_len){
    int reuslt=2;

    int countX=0;
    int countO=0;
    int count=0;
    for(int i=0;i<board_len;i++){
        fot(int c=0;c<board_len;c++){
            if(board[i][c]=='X'){
                countX++;
            }
            else if(board[i][c]=='O'){
                countO++;
            }
            else{
                count++;
            }
        }
    }
    if(countX>countO){
        result=1;
    }
    else if(countO>countX+1){
        result=1;
    }
    
    if()

}

int main(){
    int board_len=3;
    int result=0;
    char** board=(char**)malloc(board_len*sizeof(char*));
    for(int i=0;i<board_len;i++){
        board[i]=(char*)malloc(board_len*sizeof(char));
    }
    strcpy(board[0],"O.X");
    strcpy(board[1],".O.");
    strcpy(board[2],"..X");

    result=solution(board,board_len);

    printf("%d",result);

    return 0;

}
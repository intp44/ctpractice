#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
char** solution(const char** players, size_t players_len, const char** callings, size_t callings_len){
    char** temp=(char**)malloc(players_len*sizeof(char*));
    for(int i=0;i<players_len;i++){
        temp[i]=(char*)malloc(10*sizeof(char));
        strcpy(temp[i],players[i]);
    }
    char* jakky=(char*)malloc(10*sizeof(char));

    for(int i=0;i<callings_len;i++){
        for(int c=0;c<players_len;c++){
            if(strcmp(callings[i],temp[c])==0){
                strcpy(jakky,temp[c]);
                strcpy(temp[c],temp[c-1]);
                strcpy(temp[c-1],jakky);
            }
            
        }
        
    }
    return temp;
}

int main(){
    int num1=5;
    int num2=4;
    
    char** result;
    char** players=(char**)malloc(num1*sizeof(char*));
    for(int i=0;i<num1;i++){
        players[i]=(char*)malloc(10*sizeof(char));
    }
    strcpy(players[0],"mumu");
    strcpy(players[1],"soe");
    strcpy(players[2],"poe");
    strcpy(players[3],"kai");
    strcpy(players[4],"mine");

    char** callings=(char**)malloc(num2*sizeof(char*));
    for(int i=0;i<num2;i++){
        callings[i]=(char*)malloc(10*sizeof(char));
    }
    strcpy(callings[0],"kai");
    strcpy(callings[1],"kai");
    strcpy(callings[2],"mine");
    strcpy(callings[3],"mine");

    result=solution(players,num1,callings,num2);

    for(int i=0;i<num1;i++){
        printf("%s\n",result[i]);
    }
    
    return 0;
    
}
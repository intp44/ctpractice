#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

int* solution(const char* park[], size_t park_len, const char* route[], size_t route_len){
    int howmuchgo=0;
    char where;
    int* start=(int*)malloc(2*sizeof(int));
    int now[2]={start[0],start[1]};
    int plag=0;
    for(int i=0;i<park_len;i++){
        char* pos=strchr(park[i],'S');
        if(pos!=NULL){
            int temp_col=pos-park[i];
            start[0]=i;
            start[1]=temp_col;
            break;
        }
    }
    
    int row=strlen(park[0]);
    int col=park_len; //가독성을 위해


    for(int i=0;i<route_len;i++){
        now[0]=start[0];
        now[1]=start[1];
        
        sscanf(route[i],"%c %d",&where,&howmuchgo);


        if(where=='E'){
            for(int c=1;c<=howmuchgo;c++){
                if((start[1]+c)>=row || park[start[0]][start[1]+c]=='X'){
                    plag=1;
                    break;
                }
                else{
                    now[1]=now[1]+1;
                }
                
            }
        }
        else if(where=='S'){
            for(int c=1;c<=howmuchgo;c++){
                if((start[0]+c)>=col || park[start[0]+c][start[1]]=='X'){
                    plag=1;
                    break;
                }
                else{
                    now[0]=now[0]+1;
                }
            }
        }
        else if(where=='W'){
            for(int c=1;c<=howmuchgo;c++){
                if((start[1]-c)<=-1 || park[start[0]][start[1]-c]=='X'){
                    plag=1;
                    break;
                }
                else{
                    now[1]=now[1]-1;
                }
            }
        }
        else if(where=='N'){
            for(int c=1;c<=howmuchgo;c++){
                if((start[0]-c)<=-1 || park[start[0]-c][start[1]]=='X'){
                    plag=1;
                    break;
                }
                else{
                    now[0]=now[0]-1;
                }
            }
        }
        

        if(plag==0){
            start[0]=now[0];
            start[1]=now[1];
        
        }
        else{
            plag=0;
        }
     
    }
    return start;

}

int main(){
    int* result;
    int park_len=3,route_len=3;
    int num=4;
    char** park=(char**)malloc(num*sizeof(char*));
    park[0]=(char*)malloc(num*sizeof(char));
    park[1]=(char*)malloc(num*sizeof(char));
    park[2]=(char*)malloc(num*sizeof(char));

    park[0][0]='S';
    park[0][1]='O';
    park[0][2]='O';
    park[0][3]='\0';

    park[1][0]='O';
    park[1][1]='O';
    park[1][2]='O';
    park[1][3]='\0';

    park[2][0]='O';
    park[2][1]='O';
    park[2][2]='O';
    park[2][3]='\0';

    char** route=(char**)malloc(num*sizeof(char*));
    route[0]=(char*)malloc(num*sizeof(char));
    route[1]=(char*)malloc(num*sizeof(char));
    route[2]=(char*)malloc(num*sizeof(char));

    route[0][0]='E';
    route[0][1]=' ';
    route[0][2]='2';
    route[0][3]='\0';

    route[1][0]='S';
    route[1][1]=' ';
    route[1][2]='2';
    route[1][3]='\0';

    route[2][0]='W';
    route[2][1]=' ';
    route[2][2]='1';
    route[2][3]='\0';

    result=solution(park,park_len,route,route_len);

    for(int i=0;i<2;i++){
    printf("%d ",result[i]);
    }
    
    return 0;
}
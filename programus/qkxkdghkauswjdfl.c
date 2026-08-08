#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#define size 5
int* solution(const char* wallpaper[], size_t wallpaper_len){
    int* result=(int*)malloc(4*sizeof(int));
    int x[5000]={0};
    int y[5000]={0};
    int count=0;

    for(int i=0;i<wallpaper_len;i++){
        char* token=strchr(wallpaper[i],'#');
        while(token!=NULL){
            int col=token-wallpaper[i];

            
            x[count]=i;
            y[count]=col;
            count++;

            token=strchr(token+1,'#');
        }
    }
    for(int i=0;i<count;i++){
        printf("%d %d \n",x[i],y[i]);
    }
    
    int x_max=0,x_min=100,y_max=0,y_min=100;
    
    for(int i=0;i<count;i++){
        if(x_max<x[i]){
            x_max=x[i];
        }
        if(x_min>x[i]){
            x_min=x[i];
        }
        if(y_max<y[i]){
            y_max=y[i];
        }
        if(y_min>y[i]){
            y_min=y[i];
        }
    }
    result[0]=x_min;
    result[1]=y_min;
    result[2]=x_max+1;
    result[3]=y_max+1;

    //printf("%d %d %d %d",x_min,y_min,x_max,y_max);

    return result;


}

int main(){
    int* result=(int*)malloc(size*sizeof(int));

    char** wallpaper=(char**)malloc(size*sizeof(char*));
    for(int i=0;i<size;i++){
        wallpaper[i]=(char*)malloc(50*sizeof(char));
    }
    strcpy(wallpaper[0],"..........");
    strcpy(wallpaper[1],".....#....");
    strcpy(wallpaper[2],"......##..");
    strcpy(wallpaper[3],"...##.....");
    strcpy(wallpaper[4],"....#.....");

    result=solution(wallpaper,5);

    for(int i=0;i<4;i++){
        printf("%d ",result[i]);
    }

    return 0;

}
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
int solution(int n,int w, int num){
    int high=0;
    int number=1;
    int count=0;
    int check=0;
    int high1=99;
    int result=0;
    int** map=(int**)malloc(100*sizeof(int*));
    for(int i=0;i<100;i++){
        map[i]=(int*)malloc(100*sizeof(int));
    }
    for(int i=0;i<100;i++){
        for(int c=0;c<100;c++){
            map[c][i]=0;
        }
    }

    

    for(int i=0;i<((n/w)+1);i++){
        if(i%2==0){
            for(int c=0;c<w;c++){       
                map[c][i]=number;
                number++;
                if(number>n){
                    break;
                }
            }
        }
        else{
            for(int c=w-1;c>=0;c--){
                map[c][i]=number;
                number++;
                if((number>n)){
                    break;
                }
            }
        }
        high++;
    }
    /*for(int i=0;i<high;i++){
        for(int c=0;c<w;c++){
            printf("%d ",map[c][i]);
        }
        printf("\n");
            
    }*/
    



    for(int i=0;i<10;i++){
        for(int c=0;c<10;c++){
            if(map[c][i]==num){
                check=c;
            }
            
        }
    }
    while(map[check][high1]!=num){
        if(map[check][high1]!=0){
            count++;
        }
        high1--;
    }
    if(w==1){
        result=count;
    }
    else{
        result=count+1;
    }

    return result;

}

int main(){
    int n=8;
    int w=1;
    int num=7;
    int result=0;

    result=solution(n,w,num);

    printf("%d",result);

    return 0;
}
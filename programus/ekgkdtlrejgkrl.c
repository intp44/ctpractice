#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
char* solution(char* polynomial){
    
    
    int dum=0;
    int sumx=0;
    int sum=0;
    char temp[200];
    strcpy(temp,polynomial);
    char* token=strtok(temp," +");
    while(token!=NULL){
        if(strchr(token,'x')!=NULL){
            if(strcmp(token,"x")==0){
                sumx=sumx+1;
                
            }
            else{
                sscanf(token,"%dx",&dum);
                sumx=dum+sumx;
            }
            
        }
        else{
            sscanf(token,"%d",&dum);
            sum=dum+sum;
        }
        token=strtok(NULL," +");
    }
   
    
    char* result=(char*)malloc(50*(sizeof(char)));
if(sumx==0){
    sprintf(result,"%d",sum);              // x항이 없으면 상수만
}
else if(sumx==1){
    if(sum==0){
        sprintf(result,"x");                // 계수 1, 상수 없음
    }else{
        sprintf(result,"x + %d",sum);       // 계수 1, 상수 있음
    }
}
else{
    if(sum==0){
        sprintf(result,"%dx",sumx);         // 계수 2 이상, 상수 없음
    }else{
        sprintf(result,"%dx + %d",sumx,sum); // 계수 2 이상, 상수 있음
    }
}
    
    return result;
}

int main(){
    char polynomial[]="3x + 7 + x";
    char* result;

    result=solution(polynomial);

    printf("%s",result);

    return 0;
}
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
char* solution(const char* code){
    
    int mode=0,len=0;
    int last=0;
    len=strlen(code);
    char* ret=(char*)malloc((len+1)*sizeof(char));


    for(int i=0;i<len;i++){
        if(mode==0){
            if(code[i]=='1'){
                mode=1;
            }
            else{
                if(i%2==0){
                    ret[last]=code[i];
                    last++;
                }
            }
        }
        else if(mode==1){
            if(code[i]=='1'){
                mode=0;
            }
            else{
                if(i%2==1){
                    ret[last]=code[i];
                    last++;
                }
            }
        }
        
    }
     if(last==0){
            return "EMPTY";
        }
    ret[last]='\0';
    return ret;
}
int main(){
    char code[100000];
    char* ret;
    
    scanf("%s",code);
    ret=solution(code);
    printf("%s",ret);
    return 0;

    
}
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
char** solution(const char* quiz[],size_t quiz_len){
    char** result=(char**)malloc(quiz_len*(sizeof(char*)));
    int x=0,y=0,z=0;
    char op;
    for(size_t i=0;i<quiz_len;i++){
        sscanf(quiz[i],"%d %c %d = %d",&x,&op,&y,&z);
        int n = sscanf(quiz[i], "%d %c %d = %d", &x, &op, &y, &z);
        printf("n=%d x=%d op=%c y=%d z=%d\n", n, x, op, y, z);
      
        
        if(op=='+'){
            if((x+y)==z){
                result[i]=(char*)malloc(2*sizeof(char*));
                result[i][0]='O';
                result[i][1]='\0';
            }
            else{
                result[i]=(char*)malloc(2*sizeof(char*));
                result[i][0]='X';
                result[i][1]='\0';
            }
        }
        if(op=='-'){
            if((x-y)==z){
                result[i]=(char*)malloc(2*sizeof(char*));
                result[i][0]='O';
                result[i][1]='\0';
            }
            else{
                result[i]=(char*)malloc(2*sizeof(char*));
                result[i][0]='X';
                result[i][1]='\0';
            }
        }
    }
    return result;

}


int main(){
    const char* quiz[] = {"3 - 4 = -3", "5 + 6 = 11"};
    size_t quiz_len = 2;

    char** result = solution(quiz, quiz_len);

    for (size_t i = 0; i < quiz_len; i++){
        printf("%s ", result[i]);
    }

    return 0;
}
    
    
    

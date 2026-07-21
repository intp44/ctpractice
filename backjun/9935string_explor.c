#include <stdio.h>      //왜안되는지 모르겠음
#include <string.h>

int main(){
    char str[1000000];
    char exp[40];
    
    int i=0;
    int allclear=0;
    int size;
    int plus=0;
    int word_size=0;
    scanf("%s",str);
    scanf("%s",exp);
    size=strlen(str);
    word_size=strlen(exp);
    char real[size];

    for(i=0;i<size;i++){
        
        real[i-plus]=str[i];
        for(int c=0;c<word_size;c++){
            
            if(real[i-c-plus]==exp[word_size-c-1]){    //wordsize-c가 문제
                allclear++;
                if(allclear==word_size){
                    plus=plus+word_size;
                    allclear=0;
                }
                
            }
            else{
                allclear=0;
            }
        

        }
    }
    real[i-plus]='\0';

    word_size=strlen(real);
    if(word_size==0){
        printf("FRULA\n");
    }
    else{
        for(int i=0;i<word_size;i++){
            printf("%c",real[i]);
        }
    }
}
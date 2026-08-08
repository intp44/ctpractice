#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
unsigned int min(int A,int B){
    int result=0;
    if(A<B){
        result=A;
    }
    else if(B<A){
        result=B;
    }
    else{
        result=A;
    }
    return result;

}
char* solution(const char* A,const char* B){
    char* result=(char*)malloc(30010000*sizeof(char));
    int A_len=0,B_len=0;
    int count=0;
    int count2=0;
    int icre=9;
    int plag=0;
    A_len=strlen(A);
    B_len=strlen(B);

    int A_count[10]={0};
    int B_count[10]={0};
    int get_num[10]={0};



    for(int i=0;i<A_len;i++){
        A_count[A[i]-'0']++;
    }

    for(int i=0;i<B_len;i++){
        B_count[B[i]-'0']++;
    }

    for(int i=0;i<10;i++){
        get_num[i]=min(A_count[i],B_count[i]);
    }

    for(int i=0;i<10;i++){
        if(get_num[i]!=0){
            plag=1;
        }
        else if(get_num[0]>0 && get_num[i]==0){
            count2++;
            if(count2==9){
                plag=2;
            }
        }
    }
    
   
    if(plag==0){
        result[0]='-';
        result[1]=1+'0';
        count=count+2;
    }
    else if(plag==2){
        result[0]=0+'0';
        count++;
    }

    else{
        for(int i=9;i>=0;i--){
            icre=i;
            while(get_num[i]>0){
                result[count]=icre+'0';
                get_num[i]--;
                count++;
            }
            
        }
    }
    
    result[count]='\0';

    return result;

    
}

int main(){
    int size=3100000;
    char* result=(char*)malloc(size*sizeof(char));
    char* A=(char*)malloc(size*sizeof(char));
    char* B=(char*)malloc(size*sizeof(char));

    strcpy(A,"100");

    strcpy(B,"2345");

    result=solution(A,B);

    printf("%s",result);

    return 0;


}
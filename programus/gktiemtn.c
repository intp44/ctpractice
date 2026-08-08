#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

int solution(const char* A,const char* B){
    int A_len=strlen(A);
    int plag=0;
    int key=0;
    char first;
    

    char ref_A[A_len+1];
    char ref_B[A_len+1];
    strcpy(ref_A,A);
    strcpy(ref_B,B);


    for(int i=0;i<A_len;i++){
        if(strcmp(ref_A,ref_B)==0){
            plag=1;
            key=i;
            break;
        }
        first=ref_A[A_len-1];

        for(int c=A_len-1;c>=0;c--){
        ref_A[c]=ref_A[c-1];
        }

        ref_A[0]=first;
        
        
        
    }
    if(plag==1){
        return key;
    }
    else{
        return -1;
    }

}

int main(){
    char A[]="atat";
    char B[]="tata";

    int result;
    result=solution(A,B);

    printf("%d",result);
}
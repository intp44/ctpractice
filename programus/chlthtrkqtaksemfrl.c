#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

int compare1(const void* a,const void* b){
    int result=0;
    int aa=*(int*)a;
    int bb=*(int*)b;
    if(aa>bb){
        result=-1;
    }
    else if(aa<bb){
        result=1;
    }
    else{
        result=0;
    }
    return result;
}
int compare2(const void* a,const void* b){
    int result=0;
    int aa=*(int*)a;
    int bb=*(int*)b;
    if(aa>bb){
        result=1;
    }
    else if(aa<bb){
        result=-1;
    }
    else{
        result=0;
    }
    return result;
}
int solution(int A[], size_t A_len, int B[], size_t B_len) {
    int result=0;
    int num=0;
    qsort(A,A_len,sizeof(int),compare1);
    qsort(B,B_len,sizeof(int),compare2);

    for(int i=0;i<A_len;i++){
        num=A[i]*B[i];
        result=num+result;
        printf("%d\n",num);
    }


    return result;
}
#include <stdio.h>
#include <string.h>

void order_push(int number,int queuearrr[],int *topp){
    queuearrr[*topp]=number;
    (*topp)++;
}

void order_pop(int queuearrr[],int *topp,int *frontt){
    if((*topp-*frontt)<=0){
    printf("-1\n");
    }
    else{
    printf("%d\n",queuearrr[*frontt]);
    (*frontt)++;
    }
}

void order_size(int queuearrr[],int *topp, int *frontt){
    printf("%d\n",*topp-*frontt);
}

void order_empty(int queuerarr[],int *topp, int *frontt){
    if((*topp-*frontt)<=0){
        printf("1\n");
    }
    else{
        printf("0\n");
    }
}

void order_front(int queuearrr[],int *topp, int *frontt){
    if((*topp-*frontt)<=0){
        printf("-1\n");
    }
    else{
        printf("%d\n",queuearrr[*frontt]);
    }
}

void order_back(int queuearrr[],int *topp, int *frontt){
    if((*topp-*frontt)<=0){
        printf("-1\n");
    }
    else{
        printf("%d\n",queuearrr[*topp-1]);
    }
}


int main(){
    int ordernum;               //입력 명령을 받을 수(N)    
    int queuearr[10000];     //큐 어레이
    int top=0,front=0;              //큐의 마지막 인덱스를 나타냄
    char order[10];         //입력 명령 (문자열)
    int num;
    scanf("%d",&ordernum);
    for(int i=0;i<ordernum;i++){
        scanf("%s",order);
        if(strncmp(order,"push",4)==0){
            scanf("%d",&num);
        order_push(num,queuearr,&top);            //지역함수 push 실행
        }
        else if(strncmp(order,"pop",3)==0){     //지역함수 pop 실행 front를 출력후 front 1올리기
        order_pop(queuearr,&top,&front);
        }
        else if(strncmp(order,"size",4)==0){
        order_size(queuearr,&top,&front);
        }
        else if(strncmp(order,"empty",5)==0){
        order_empty(queuearr,&top,&front);
        }
        else if(strncmp(order,"front",5)==0){
        order_front(queuearr,&top,&front);
        }
        else if(strncmp(order,"back",4)==0){
        order_back(queuearr,&top,&front);
        }
        
        
    }
    return 0;
}
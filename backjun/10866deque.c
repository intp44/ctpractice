#include <stdio.h>          //\n빼먹지 않기
#include <string.h>         //큐와 이중큐는 이런식으로 짜기
#define max 20000
struct node{                //구조체 변수 하나 선언
    int data[max];
    int front;
    int back;
    
};
struct node d;

void push_back(struct node *dd,int numm){   //지역함수 아마 프론트랑 백의 위치가 같으면(초기상태) 앞뒤로 한칸씩 밀어야할듯
        dd->data[dd->back]=numm;
        dd->back++;
}

void push_front(struct node *dd,int numm){
    dd->front--;
    dd->data[dd->front]=numm;
    
}
void pop_front(struct node *dd){
    if((dd->back-dd->front)>0){
    printf("%d\n",dd->data[(dd->front)]);
    dd->front++;
    }
    else{
        printf("-1\n");
    }
}
void pop_back(struct node *dd){
    if((dd->back-dd->front)>0){
    printf("%d\n",dd->data[(dd->back)-1]);
    dd->back--;
    }
    else{
        printf("-1\n");
    }
}
void size(struct node *dd){
    printf("%d\n",(dd->back)-(dd->front));
}
void empty(struct node *dd){
    if((dd->back-dd->front)>0){
        printf("0\n");
    }
    else{
        printf("1\n");
    }
}
void front(struct node *dd){
    if((dd->back-dd->front)>0){
        printf("%d\n",dd->data[dd->front]);
    }
    else{
        printf("-1\n");
    }
}
void back(struct node *dd){
    if((dd->back-dd->front)>0){
        printf("%d\n",dd->data[dd->back-1]);
    }
    else{
        printf("-1\n");
    }
}


int main(){
    int ordernum;
    int num;
    char order[20];
    d.front=10000;
    d.back=10000;
    scanf("%d",&ordernum);
    for(int i=0;i<ordernum;i++){
        scanf("%s",order);
        if(strncmp(order,"push_back",9)==0){
            scanf("%d",&num);
            push_back(&d,num);
        }
        else if(strncmp(order,"push_front",10)==0){
            scanf("%d",&num);
            push_front(&d,num);
        }
        else if(strcmp(order,"pop_front")==0){
            pop_front(&d);
        }
        else if(strcmp(order,"pop_back")==0){
            pop_back(&d);
        }
        else if(strcmp(order,"size")==0){
            size(&d);
        }
        else if(strcmp(order,"empty")==0){
            empty(&d);
        }
        else if(strcmp(order,"front")==0){
            front(&d);
        }
        else if(strcmp(order,"back")==0){
            back(&d);
        }

    }
    return 0;
    
}
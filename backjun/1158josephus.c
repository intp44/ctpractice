#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int data;
    struct node* next;
} node;

int main(){
    int N,K;
    scanf("%d %d",&N,&K);

    node* head = (node*)malloc(sizeof(node));       //가장 첫번째 노드를 선언
    head->data = 1;         //당연히 1
    head->next = NULL;      //NULL로 초기화 안정성+

    node* prev=head;        //prev로 다음칸으로 연결,prev는 가장 마지막 노드를 지정하고있어야함 따라서 지금은 head
    for(int i=1;i<N;i++){       //N번 만큼 반복
        node* newnode = (node*)malloc(sizeof(node));    // 구조체 선언
        newnode->data = i+1;      //데이터 (순열)
        newnode->next = NULL;       //NULL로 초기화
        prev->next=newnode;     //prev.*next는 가장 마지막 노드의 next를 가르키고있음 그것을 newnode로 변경
        prev=newnode;           //prev 옮겨주기,prev는 구조체의 주소를 저장하는 변수이므로 알아서 들어감
    }
    prev->next=head;
    node* curr = prev;
    printf("<");

    for(int i=0;i<N;i++){
        for(int j=0;j<(K-1);j++){
            curr=curr->next;
        }
        node* target = curr->next;
        printf("%d",target->data);
        curr->next=target->next;
        free(target);
        if(i<(N-1)){
            printf(", ");
        }
    }
    printf(">");
return 0;

}
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct node{
    char data;
    struct node* before;
    struct node* after;
} node;

int main(){
    char start[1000000];
    int string;
    int num;
    char order;
    scanf("%s",start);
    string=strlen(start);

    node* head=(node*)malloc(sizeof(node));
    head->data='\0';
    head->before=NULL;
    head->after=NULL;
    
    
    node* prev=head;
    for(int i=0;i<string;i++){
        node* newnode=(node*)malloc(sizeof(node));
        newnode->data=start[i];
        newnode->after=NULL;
        newnode->before=NULL;
        prev->after=newnode;
        newnode->before=prev;
        prev=newnode;
        }

        node* cursor=prev;
         
        scanf("%d",&num);
        for(int i=0;i<num;i++){
            
            scanf(" %c",&order);

            switch(order){
            case 'L':
                if(cursor->before != NULL){   
                    cursor=cursor->before;
                }
                break;

            case 'D':
                if(cursor->after != NULL){
                    cursor=cursor->after;
                }
                break;

            case 'B':
                if(cursor->before != NULL){
                    if(cursor!=head){
                    node* target=cursor; //cursor는 손가락으로 쓰고 노드의 연결은 target으로 관리함
                   target->before->after=target->after;
                   if(target->after!=NULL){
                   target->after->before=target->before;
                   }
                    cursor=cursor->before;
                    
                    free(target);
                }
                    
                }
                break;

            case 'P':
                {char add;
                scanf(" %c",&add);
                
                node* newnode=(node*)malloc(sizeof(node));
                newnode->data=add;
                newnode->after=cursor->after;
                newnode->before=cursor;
                if (cursor->after != NULL){
                    cursor->after->before=newnode;
                }
                cursor->after=newnode;
                cursor=newnode;
                break;
                }

            
                
            }
        }
        node* curr=head->after;
        while(curr!=NULL){
            printf("%c",curr->data);
            curr=curr->after;
        }
    
        return 0;
    }
    


    



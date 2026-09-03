#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <stdlib.h>
typedef struct node{
    char key;
    struct node* prev;
    struct node* next;
}node;

bool solution(const char* s) {
    int s_len=0;
    int top=0;
    s_len=strlen(s);

    node* head=(node*)malloc(sizeof(node*));

    head->prev=NULL;
    head->next=NULL;

    node* cursor=head;  //직전 노드를 가르킴
    

    for(int i=0;i<s_len;i++){
        if(s[i]=='('){
            node* dump=(node*)malloc(sizeof(node));
            dump->key='(';
            dump->prev=cursor;
            dump->next=NULL;

            cursor->next=dump;
            cursor=cursor->next;
            top++;
            //printf("ㅐ\n");
        }
        else if(s[i]==')'){
            if(cursor->key=='('){
                cursor=cursor->prev;
                top--;

                printf("x\n");

            }
            else{
                node* dump=(node*)malloc(sizeof(node*));
                dump->key=')';
                dump->next=NULL;
                dump->prev=cursor;

                cursor->next=dump;
                cursor=cursor->next;
                top++;

                //printf("q\n");
            }
        }
        
        //printf("%d\n",top);
    }
    printf("%d\n",top);
    if(top==0){
        return true;
    }
    else{
        return false;
    }
    

    
}
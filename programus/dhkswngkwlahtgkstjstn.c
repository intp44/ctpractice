#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#define table_size 11019
typedef struct node{
    char* key;
    int called;
    struct node* next;
}node;

int hash(char* str){
    int h=0;
    while(*str){
        h=h*21+(*str);
        str++;
    }
    return h%table_size; 
}

void hash_plus(node** table,char* name){
    int index=hash(name);
    node* cursor=table[index];
    while(cursor!=NULL){
        if(strcmp(cursor->key,name)==0){
            cursor->called=cursor->called + 1;
            return;
        }
        cursor=cursor->next;
        
    }
}

void hash_minus(node** table, char* name){
    int index=hash(name);
    node* cursor=table[index];
    while(cursor!=NULL){
        if(strcmp(cursor->key,name)==0){
            cursor->called=cursor->called - 1;
            return;
        }
        cursor=cursor->next;
        
    }
}
void hash_set(node** table, char* name){
    int index=hash(name);
    node* cursor=table[index];
    while(cursor!=NULL){
        if(strcmp(cursor->key,name)==0){
            break;
        }
        cursor=cursor->next;
    }
    if(cursor==NULL){
        node* newnode=(node*)malloc(sizeof(node));
        newnode->key=(char*)malloc(100*sizeof(char));
        strcpy(newnode->key,name);
        newnode->called=0;
        newnode->next=table[index];
        table[index]=newnode;

    }
}
int hash_zero_check(node** table, char* name){
    int index=hash(name);
    node* cursor=table[index];
    while(cursor!=NULL){
        if(strcmp(cursor->key,name)==0){
            if(cursor->called!=0){
                return 1;
            }
            else{
                return 0;
            }
        }
        
        else{
            cursor=cursor->next;
        }
        
    }

}

char* solution(char** participant,size_t participant_len,char** completion,size_t completion_len){
    char* result=(char*)malloc(100*sizeof(char));
    int check=0;
    node** table=(node**)calloc(table_size,sizeof(node*));
    for(int i=0;i<participant_len;i++){
        hash_set(table,participant[i]);
    }
    for(int i=0;i<participant_len;i++){
        hash_plus(table,participant[i]);
    }
    for(int i=0;i<completion_len;i++){
        hash_minus(table,completion[i]);
    }
    for(int i=0;i<participant_len;i++){
        if(hash_zero_check(table,participant[i])==1){
            check=i;
            break;
        }
    }
    strcpy(result,participant[check]);

    return result;

}

int main(){
    int num=5;
    char* result;
    char** participant=(char**)malloc(num*sizeof(char*));
    for(int i=0;i<num;i++){
        participant[i]=(char*)malloc(100*sizeof(char));
    }
    strcpy(participant[0],"marina");
    strcpy(participant[1],"josipa");
    strcpy(participant[2],"nikola");
    strcpy(participant[3],"vinko");
    strcpy(participant[4],"fllipa");

    char** completion=(char**)malloc((num-1)*sizeof(char*));
    for(int i=0;i<num-1;i++){
        completion[i]=(char*)malloc(100*sizeof(char));
    }
    strcpy(completion[0],"josipa");
    strcpy(completion[1],"fllipa");
    strcpy(completion[2],"marina");
    strcpy(completion[3],"nikola");

    result=solution(participant,num,completion,num-1);

    printf("%s",result);

    return 0;
}
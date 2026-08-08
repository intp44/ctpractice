#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#define table_size 9021

typedef struct node{
    char* name;
    int score;
    struct node* next;
}node;

int hash(char* name){
    int h=0;
    while(*name){
        h=h*21+(*name);
        name++;
    }
    return h%table_size;
}
void set_hash(node** table,char* name){
    int index=hash(name);
    node* cursor=table[index];
    while(cursor!=NULL){
        if(strcmp(cursor->name,name)==0){
            break;
        }
        cursor=cursor->next;
    }
    node* newnode=(node*)malloc(sizeof(node));
    newnode->name=(char*)malloc(100*sizeof(char));
    strcpy(newnode->name,name);
    newnode->next=table[index];
    table[index]=newnode;
    return;
}
void plus_hash(node** table,char* name,int score){
    int index=hash(name);
    node* cursor=table[index];
    while(cursor!=NULL){
        if(strcmp(cursor->name,name)==0){
            cursor->score=cursor->score+score;
            return;
        }
        else{
            cursor=cursor->next;
        }
    }
}
char* max_get_hash(node** table, char** names,size_t len){
    char* answer=(char*)malloc(100*sizeof(char));
    int max=0;
    for(int i=0;i<len;i++){
        int index=hash(names[i]);
        node* cursor=table[index];
        while(cursor!=NULL){
            if(strcmp(cursor->name,names[i])==0){
                if(cursor->score>max){
                    max=cursor->score;
                    strcpy(answer,cursor->name);
                    
                }
                break;
            }
            else{
                cursor=cursor->next;
            }
        }
    }
    return answer;
    
}

char* solution(char** names,int* scores,size_t len){
    int check=0;
    char* result=(char*)malloc(100*sizeof(char));

    node** table=(node**)calloc(table_size,sizeof(node*));

    for(int i=0;i<len;i++){
        set_hash(table,names[i]);
    }
    for(int i=0;i<len;i++){
        plus_hash(table,names[i],scores[i]);
    }
    result=max_get_hash(table,names,len);

    return result;

}


int main(){
    int num=5;
    int scores[5]={100,50,100,200,100};
    char* result=(char*)malloc(100*sizeof(char));
    char** names=(char**)malloc(num*sizeof(char*));
    for(int i=0;i<num;i++){
        names[i]=(char*)malloc(100*sizeof(char));
    }
    strcpy(names[0],"a");
    strcpy(names[1],"b");
    strcpy(names[2],"a");
    strcpy(names[3],"b");
    strcpy(names[4],"c");

    result=solution(names,scores,num);

    printf("%s",result);
    

    return 0;
}
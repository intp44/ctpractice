#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <stdlib.h>
#define TABLE_SIZE 499

typedef struct node{
    char* name;
    int max_score;
    struct node* next;
}node;

int get_hash(char* str){
    unsigned int h=0;
    while(*str){
        h=h*29+(*str);
        str++;
    }
    return h%TABLE_SIZE;

}
int compare(const void* a, const void* b){
    char* name1 = *(char**)a;
    char* name2 = *(char**)b;
    return strcmp(name1, name2);
}

void set_hash(node** map,char* str,int score,size_t* result_len){
    int idx=get_hash(str);
    node* cursor=map[idx];

    while(cursor!=NULL){
        if(strcmp(cursor->name,str)==0){
            if(cursor->max_score<score){
                cursor->max_score=score;
                return;
            }
            else{
                return;
            }
        }
        else{
            cursor=cursor->next;
        }
    }
    
    node* newnode=(node*)malloc(sizeof(node));
    newnode->name=(char*)malloc((strlen(str)+1)*sizeof(char));
    strcpy(newnode->name,str);
    newnode->max_score=score;
    newnode->next=map[idx];
    map[idx]=newnode;
    result_len++;
    return;
}
void make_name(char** name_map,node** map,char* name,int count;){
    int idx=get_hash(name);
    node* cursor=map[idx];
    while(cursor!=NULL){
        if(strcmp(cursor->name,name)==0){
            return;
        }
        else{
            cursor=cursor->next;
        }
    }
    
    strcpy(name,name_map[count]);
    (*count)++;

}

int get_score(node** map,char* name){
    int idx=get_hash(name);
    node* cursor=map[idx];
    while(cursor!=NULL){
        if(strcmp(cursor->name,name)==0){
            return cursor->max_score;
        }
        else{
            cursor=cursor->next;
        }
    }
    return -1;
}

char** solutiotn(char** records,size_t records_len, size_t* result_len){
    char** result=(char**)malloc(records_len*sizeof(char*));
    for(int i=0;i<records_len;i++){
        result[i]=(char*)malloc(100*sizeof(char));
    }
    node** map=(node**)calloc(TABLE_SIZE,sizeof(node*));

    char** name_map=(char**)malloc(records_len*sizeof(char*));
    for(int i=0;i<records_len;i++){
        name_map[i]=(char*)malloc(100*sizeof(char));
    }
    int count=0;
    int score=0;

    int jumsu=0;
    char name[100];
    result_len=0;
    
    for(int i=0;i<records_len;i++){
        sscanf(records[i],"%s %d",name,&jumsu);
        make_name(name_map,map,name,count);
        set_hash(map,name,jumsu,result_len);


    }
    qsort(name_map,count,sizeof(char*),compare);

    for(int i=0;i<count;i++){
        score=get_score(map,name_map[i]);
        sprintf(result[i],"%s %d",name_map[i],score);
    }
        *result_len = count;
    return result;

}
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#define TABLE_SIZE 499

typedef struct node{
    char* name;
    int count;
    struct node* next;
}node;


int get_hash(char* str){
    unsigned int h=0;

    while(*str){
        h=h*9+(*str);
        str++;
    }
    return h%TABLE_SIZE;
}

void set_hash(node** map,char* str){
    int idx=get_hash(str);
    node* cursor=map[idx];
    while(cursor!=NULL){
        if(strcmp(cursor->name,str)==0){
            cursor->count++;
            return;
        }
        else{
            cursor=cursor->next;
        }
    }
    node* newnode=(node*)malloc(sizeof(node));
    newnode->name=(char*)malloc((strlen(str)+1)*sizeof(char));
    strcpy(newnode->name,str);
    newnode->count=1;
    newnode->next=map[idx];
    map[idx]=newnode;
}

int count_hash(node** map,char* str){
    int idx=get_hash(str);
    int result;
    
    node* cursor=map[idx];

    while(cursor!=NULL){
        if(strcmp(cursor->name,str)==0){
            result=cursor->count;
            return result;
        }
        else{
            cursor=cursor->next;
        }
    }

    return -1;
    
}


int* solution(const char* id_list[], size_t id_list_len, const char* report[], size_t report_len, int k){
    node** map=(node**)calloc(TABLE_SIZE,sizeof(node*));
    node** count_map=(node**)calloc(TABLE_SIZE,sizeof(node*));
    int* result=(int*)calloc(id_list_len,sizeof(int));

    char name1[50];
    char name2[50];

    for(int i=0;i<report_len;i++){
        sscanf(report[i],"%s %s",name1,name2);      
        if(count_hash(map,report[i])==-1){
            set_hash(map,report[i]);
            set_hash(count_map,name2);
        }

    }
    for(int i=0;i<id_list_len;i++){
        int check=count_hash(count_map,id_list[i]);
        if(check==-1){
            result[i]=0;
        }
        else{
            result[i]=check;
        }
    }
    return result;


}
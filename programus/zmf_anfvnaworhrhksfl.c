#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <stdlib.h>
#define TABLE_SIZE 499
typedef struct node{
    char* name;
    int count;
    struct node* next;
}node;

int compare(const void* a,const void* b){
    char* name1=*(char**)a;
    char* name2=*(char**)b;
    return strcmp(name1,name2); 
}

int get_hash(char* str){
    unsigned int h=0;
    while(*str){
        h=h*19+(*str);
        str++;
    }
    return h%TABLE_SIZE;
}

void set_hash(node** map,char** n_map,char* name,char* option,int count,size_t result_len){
    int idx=get_hash(name);
    node* cursor=map[idx];
    while(cursor!=NULL){
        if(strcmp(cursor->name,name)==0){
            if(strcmp(option,"IN")==0){
                cursor->count=cursor->count+count;
                return;
            }
            else if(strcmp(option,"OUT")==0){
                cursor->count=cursor->count-count;
                return;
            }
        }
        else{
            cursor=cursor->next;
        }
    }
    node* newnode=(node*)malloc(sizeof(node));
    newnode->name=(char*)malloc(100*sizeof(char));
    strcpy(newnode->name,name);
    newnode->count=count;
    newnode->next=map[idx];
    map[idx]=newnode;

    n_map[*result_len]=(char*)malloc(10*sizeof(char));        //result_len 알아보기
    strcpy(n_map[*result_len],name);
    (*result_len)++;
    return;
}
int get_count(node** map,char* name){
    int idx=get_hash(name);
    node* cursor=map[idx];
    while(cursor!=NULL){
        if(strcmp(cursor->name,name)==0){
            return cursor->count;
        }
        else{
            cursor=cursor->next;
        }
    }
}



char** solution(char* logs[], size_t logs_len, size_t* result_len){
    node** map=(node**)calloc(TABLE_SIZE,sizeof(node*));
    char** n_map=(char**)malloc(logs_len*sizeof(char*));
    char* option=(char*)malloc(10*sizeof(char));
    *result_len=0;
    char* name=(char*)malloc(100*sizeof(char));
    int count=0;
    
    for(int i=0;i<logs_len;i++){
        sscanf(logs[i],"%s %s %d",option,name,&count);
        set_hash(map,n_map,name,option,count,*result_len);
    }
    qsort(n_map,*result_len,sizeof(char*),compare);

    char** result=(char**)malloc((*result_len)*sizeof(char*));

    for(int i=0;i<(*result_len);i++){      
        int num1=get_count(map,n_map[i]);  
        result[i]=(char*)malloc(100*sizeof(char));
        sprintf(result[i],"%s %d",n_map[i],num1);
    }

    return result;


}
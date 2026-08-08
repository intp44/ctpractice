#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

// ===== 해시 테이블 부분 (새로 추가됨) =====
#define TABLE_SIZE 20011

typedef struct Node {
    char* key;
    int value;
    struct Node* next;
} Node;

unsigned int hash(const char* str){
    unsigned int h = 0;
    while(*str){
        h = h * 31 + (*str);
        str++;
    }
    return h % TABLE_SIZE;
}

void hash_set(Node** table, const char* key, int value){
    unsigned int idx = hash(key);
    Node* cur = table[idx];
    while(cur != NULL){
        if(strcmp(cur->key, key) == 0){
            cur->value = value;
            return;
        }
        cur = cur->next;
    }
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->key = (char*)malloc(strlen(key)+1);
    strcpy(newNode->key, key);
    newNode->value = value;
    newNode->next = table[idx];
    table[idx] = newNode;
}

int hash_get(Node** table, const char* key){
    unsigned int idx = hash(key);
    Node* cur = table[idx];
    while(cur != NULL){
        if(strcmp(cur->key, key) == 0){
            return cur->value;
        }
        cur = cur->next;
    }
    return -1;
}

// ===== solution 함수 =====
char** solution(const char** players, size_t players_len, const char** callings, size_t callings_len){
    char** temp=(char**)malloc(players_len*sizeof(char*));
    for(int i=0;i<players_len;i++){
        temp[i]=(char*)malloc(10*sizeof(char));
        strcpy(temp[i],players[i]);
    }
    char* jakky=(char*)malloc(10*sizeof(char));

    // 해시 테이블 준비 (calloc: malloc + 전부 0/NULL로 초기화)
    Node** table = (Node**)calloc(TABLE_SIZE, sizeof(Node*));

    // 처음에 각 선수의 초기 등수를 해시 테이블에 등록
    for(int i=0;i<players_len;i++){
        hash_set(table, temp[i], i);
    }

    for(int i=0;i<callings_len;i++){
        // 기존: for(c=0; c<players_len; c++) + strcmp로 전체 순회 → 삭제
        // 변경: 해시 테이블에서 즉시 조회
        int c = hash_get(table, callings[i]);

        if(c > 0){   // 1등 호출은 문제 조건상 없다지만 방어적으로 체크
            strcpy(jakky,temp[c]);
            strcpy(temp[c],temp[c-1]);
            strcpy(temp[c-1],jakky);

            // 등수가 바뀐 두 선수 정보를 해시 테이블에도 갱신 (동기화 필수!)
            hash_set(table, temp[c], c);
            hash_set(table, temp[c-1], c-1);
        }
    }
    return temp;
}

int main(){
    int num1=5;
    int num2=4;
    
    char** result;
    char** players=(char**)malloc(num1*sizeof(char*));
    for(int i=0;i<num1;i++){
        players[i]=(char*)malloc(10*sizeof(char));
    }
    strcpy(players[0],"mumu");
    strcpy(players[1],"soe");
    strcpy(players[2],"poe");
    strcpy(players[3],"kai");
    strcpy(players[4],"mine");

    char** callings=(char**)malloc(num2*sizeof(char*));
    for(int i=0;i<num2;i++){
        callings[i]=(char*)malloc(10*sizeof(char));
    }
    strcpy(callings[0],"kai");
    strcpy(callings[1],"kai");
    strcpy(callings[2],"mine");
    strcpy(callings[3],"mine");

    result=solution(players,num1,callings,num2);

    for(int i=0;i<num1;i++){
        printf("%s\n",result[i]);
    }
    
    return 0;
    
}
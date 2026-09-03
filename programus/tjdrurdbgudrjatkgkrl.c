#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>


char* solution(const char* survey[],size_t survey_len,int choices[],size_t choices_len){
    int mbti[1000]={0};
    int score=0;
    char* result=(char*)malloc(5*sizeof(char));

    for(int i=0;i<choices_len;i++){
        if(choices[i]<4){
            score=4-choices[i];
            mbti[survey[i][0]]=mbti[survey[i][0]]+score;
        }
        else if(choices[i]>4){
            score=choices[i]-4;
            mbti[survey[i][1]]=mbti[survey[i][1]]+score;
        }
        score=0;
    }
/*
    printf("%d %d\n",mbti['R'],mbti['T']);
    printf("%d %d\n",mbti['C'],mbti['F']);
    printf("%d %d\n",mbti['J'],mbti['M']);
    printf("%d %d\n",mbti['A'],mbti['N']);
*/
    if(mbti['R']<mbti['T']){
        result[0]='T';
    }
    else{
        result[0]='R';
    }

    if(mbti['C']<mbti['F']){
        result[1]='F';
    }
    else{
        result[1]='C';
    }

    if(mbti['J']<mbti['M']){
        result[2]='M';
    }
    else{
        result[2]='J';
    }

    if(mbti['A']<mbti['N']){
        result[3]='N';
    }
    else{
        result[3]='A';
    }
    result[4]='\0';


    return result;
}
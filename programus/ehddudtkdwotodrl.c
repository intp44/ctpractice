#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

char* solution(const char* video_len, const char* pos, const char* op_start, const char* op_end, const char* commands[], size_t commands_len){
    char* result=(char*)malloc(6*sizeof(char));

    int h=0,m=0;
    int video_time=0;
    int opstart_time=0,opend_time=0;
    int pos_time=0;
    sscanf(video_len,"%d:%d",&h,&m);
    video_time=h*100+m;
    printf("%d\n",video_time);

    sscanf(op_start,"%d:%d",&h,&m);
    opstart_time=h*100+m;
    printf("%d\n",opstart_time);

    sscanf(op_end,"%d:%d",&h,&m);
    opend_time=h*100+m;
    printf("%d\n",opend_time);

    sscanf(pos,"%d:%d",&h,&m);
    pos_time=h*100+m;
    printf("%d\n",pos_time);

    for(int i=0;i<commands_len;i++){


        if(strcmp(commands[i],"prev")==0){
            if(pos_time<10){
                pos_time=0;
            }
            else{
                if(pos_time%100<10){
                    pos_time=pos_time-50;
                }
                else{
                    pos_time=pos_time-10;
                }
            }
            if(pos_time>=opstart_time && pos_time<=opend_time){   // 이 부분 추가
            pos_time=opend_time;
            }
        }
        else if(strcmp(commands[i],"next")==0){
            if(pos_time>=opstart_time && pos_time<=opend_time){

            pos_time=opend_time;

            }
            
                if(pos_time%100>=50){
                    pos_time=pos_time+50;
                }
                else{
                    pos_time=pos_time+10;
                }

                if(pos_time>video_time){
                    pos_time=video_time;
                }
            if(pos_time>=opstart_time && pos_time<=opend_time){

            pos_time=opend_time;

            }
            
        }


        printf("%d\n",pos_time);
    }
    

    h=pos_time/100;
    m=pos_time%100;
/*
    if(h<10){
        result[0]='0';
    }
    else{

    }


    strcat(result,h);
    strcat(result,':');
    strcat(result,m);
*/


    sprintf(result,"%02d:%02d",h,m);

    return result;


}

int main(){
    char* video_len;
    char* pos;
    char* op_start;
    char* op_end;

}
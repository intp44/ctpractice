#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
int solution(int schedules[],size_t s_len,int** timelogs,int timelog_row,int timelog_col,int startday){   //  startday 1은 월요일 7은 일요일
    int check[1000]={0};
    int result=0;
    int h=0,m=0,s_time=0;
    
    for(int i=0;i<s_len;i++){
        for(int c=0;c<7;c++){
            h=schedules[i]/100;
            if(schedules[i]%100>=50){
                h=h+1;
                m=(schedules[i]%100)%10;
            }
            else{
                m=schedules[i]%100+10;
            }
            s_time=h*100+m;

            //printf("%d\n",s_time);

             if(startday==1 || startday==2 || startday==3 || startday==4 || startday==5){
                if(s_time<timelogs[i][c]){
                    check[i]=1;
                    //printf("%d %d %d %d\n",s_time,startday,i,c);
                    
                }
                
            }
            startday=startday%7+1;
        }
    }
    for(int i=0;i<s_len;i++){
        if(check[i]==0){
            result++;
        }
    }
    return result;

}

int main(){
    int schedules[1000]={700,800,1100};
    int result=0;
    int timelog_row=3;
    int timelog_col=7;
    int startday=5;

    int** timelogs=(int**)malloc(1000*(sizeof(int*)));

    for(int i=0;i<7;i++){
        timelogs[i]=(int*)malloc(7*sizeof(int));
    }

    timelogs[0][0]=710;
    timelogs[0][1]=2359;
    timelogs[0][2]=1050;
    timelogs[0][3]=700;
    timelogs[0][4]=650;
    timelogs[0][5]=631;
    timelogs[0][6]=659;

    timelogs[1][0]=800;
    timelogs[1][1]=801;
    timelogs[1][2]=805;
    timelogs[1][3]=800;
    timelogs[1][4]=759;
    timelogs[1][5]=810;
    timelogs[1][6]=809;

    timelogs[2][0]=1105;
    timelogs[2][1]=1001;
    timelogs[2][2]=1002;
    timelogs[2][3]=600;
    timelogs[2][4]=1059;
    timelogs[2][5]=1001;
    timelogs[2][6]=1100;

    result=solution(schedules,3,timelogs,timelog_row,timelog_col,startday);

    printf("%d",result);

    return 0;

}
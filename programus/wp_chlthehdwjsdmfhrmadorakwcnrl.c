#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <stdlib.h>
int compare(const void* num1,const void* num2){
    int a=*(int*)num1;
    int b=*(int*)num2;
    if(a>b){
        return -1;
    }
    else{
        return 1;
    }
}
int min_n(int num1,int num2){
    if(num1<num2){
        return num1;
    }
    else{
        return num2;
    }
}
int solution(int goal,int type[],int type_len){
    int min_count=0;
    int min=type[0];
    int num=0;
    int k=type_len;
    int dummy=0;
    int* map=(int*)calloc(goal,sizeof(int));

    qsort(type,type_len,sizeof(int),compare);

    if(goal%min==0){
        num=goal/min;
    }
    else{
        num=(goal/min)+1;
    }
    map[0]=0;
    map[1]=1;
    printf("%d %d %d %d\n",type[0],type[1],type[2],num);
    for(int i=min+1;i<=num;i++){
        if(i>=6){
            //map[i]=min_n((min_n(map[i-1]+1,map[i-4]+1)),map[i-6]+1);
            dummy=min_n(map[i-1]+1,map[i-4]+1);
            map[i]=min_n(dummy,map[i-6]+1);
            
        }
        else if(i>=4){
            map[i]=min_n(map[i-1]+1,map[i-4]+1);
            
        }
        else{
            map[i]=map[i-1]+1;
        }
        printf("map %d : %d\n",i,map[i]);    
    }
    return map[goal];
    
}

int main(){
    int goal=13;
    int type[3]={1,4,6};
    int type_len=3;

    int result=0;

    result=solution(goal,type,type_len);

    printf("%d",result);

    return 0;
}
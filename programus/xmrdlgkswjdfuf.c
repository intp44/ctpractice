#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
int* solution(int* n,size_t len,int num){
    int low=num-1,high=num+1;
    int count=0;
    int map[10001]={0};
    int* result=(int*)malloc(len*sizeof(int));

    for(int i=0;i<len;i++){
        map[n[i]]++;
    }

    if(map[num]==1){
        result[count]=num;
        map[num]=0;
        count=1;
    }

    while(low>0 && high<10001){
        if(map[high]==1){
            result[count]=high;
            map[high]=0;
            count++;

        }
        high++;
        if(map[low]==1){
            result[count]=low;
            map[low]=0;
            count++;

        }
        low--;
    }
    if(count!=len){
        if(low==0){
            while(high<10001){
                if(map[high]==1){
                    result[count]=high;
                    
                    count++;
                }
                high++;
            }
        }
        else if(high==10001){
            while(low>0){
                if(map[low]==1){
                    result[count]=low;
                    
                    count++;
                }
                low--;
            }
        }
        else{
            printf("오류");
        }
    }

    return result;
}

int main(){
    int n[8]={10000,20,36,47,40,6,10,7000};
    int len=8;
    int num=30;
    int* result=(int*)malloc(100*sizeof(int));

    result=solution(n,len,num);

    for(int i=0;i<len;i++){
        printf("%d ",result[i]);
    }
    
    return 0;
}
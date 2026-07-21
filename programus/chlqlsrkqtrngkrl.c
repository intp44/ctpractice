#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
int solution(int* array,size_t len){
    int map[1001]={0};
    int max=0;
    int maxnum=0;
    int count=0;
    for(int i=0;i<len;i++){
        map[array[i]]++;

    }
    for(int i=0;i<1001;i++){
        if(max<map[i]){
            max=map[i];
            maxnum=i;
            count=0;
        }
        else if(max==map[i]){
            count=1;
        }

    }
    if(count==0){
        return maxnum;
    }
    else if(count==1){
        return -1;
    }
    else{
        return -2;
    }
}

int main(){
    int array[]={0,0,1,2,3,4,4};
    int result=0;
    int len=0;
    len=sizeof(array)/sizeof(array[0]);
    result=solution(array,len);

    printf("%d",result);
    return 0;

}
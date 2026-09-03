#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

int solution(int* arr,int* order,size_t a_len, size_t o_len){
    int* score=(int*)malloc(500000*sizeof(int));

    int* point=(int*)malloc(500000*sizeof(int));

    long long total=0;

    for(int i=0;i<a_len;i++){
        score[i]=arr[i];
        point[arr[i]]=i;
    }


    for(int i=0;i<o_len;i++){
        
        int x=point[order[i]];
        if(x==0){       //위치가 가장 왼쪽이면
            total=score[x]+total;
            total=score[x+1]+total;

            score[x]=score[x]-5;
            score[x+1]=score[x+1]-3;
        }
        else if(x==a_len-1){
            total=score[x]+total;
            total=score[x-1]+total;  
            
            score[x]=score[x]-5;
            score[x-1]=score[x-1]-3;
    
        }
        else{

            total=score[x]+total;
            total=score[x+1]+total;
            total=score[x-1]+total;
        
            score[x]=score[x]-5;
            score[x+1]=score[x+1]-3;
            score[x-1]=score[x-1]-3;
        }



        printf("%d %d %d %d %d\n",score[0],score[1],score[2],score[3],score[4]);
        printf("%lld\n",total);
    }

    return total;

}

int main(){
    int arr[5]={1,4,3,2,5};

    int order[4]={4,4,2,5};

    int result=0;

    result=solution(arr,order,5,4);

    printf("%d",result);

    return 0;
}
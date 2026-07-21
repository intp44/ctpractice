#include<stdio.h>
int main(){
    int N,K;  //N은 총원 K는 K번째
    int count=0; // 실질적 카운트
    int cut=0; //죽은 사람
    scanf("%d %d",&N,&K);
    int array[N];
    int i=0; // 원형 루프
    for(int j=0;j<N;j++){
        array[j]=j+1;
    }
    
    
    while(cut<N){  //죽은 사람이 n보다 같거나 많아지면 종료
        
        if(array[i]==0){ // 0,이미 죽어있으면 3을 카운트 하지않음
            count--;
        }
        if(count==K){       // 카운트가 k랑 같아지면 죽이고 0으로 바꿈 ,킬 수 증가, 카운트 초기화
            
            count=0;
            cut++;
            printf("%d ",array[i]);
            array[i]=0;
            
        }
        count++;
        i=(i+1)%N;
        
        
    }
    
    return 0;
}
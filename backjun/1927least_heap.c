#include <stdio.h>
int main(){
    int num,temp;
    int order;
    int last=1;
    int head=1;
    int count=0;
    int child=1;
    int origin=1;
    
    
    scanf("%d",&num);

    int array[num+1];

    for(int i=0;i<num;i++){
        array[i]=-1;
    }
    for(int i=0;i<num;i++){
        scanf("%d",&order);
        if(order==0){
            if(last==1){
                printf("0\n");
            }
            else{
            printf("%d\n",array[1]);          //출력
            
            last--;
            head=1;
            origin=2;
            array[head]=array[last];        //가장 마지막의 값 끌어 올리기
            
            while(origin<last){
            origin=head*2;                  //자식과 비교해야하니 일단 *2
            if(origin>=last){
                break;
            }
            else{
            if(origin+1<last && array[head*2+1]<array[head*2]){
                origin=head*2+1;
            }
            }
            if(array[head]<=array[origin]){
                break;
            }
            else{
            temp=array[origin];             //값을 바꾸고 origin의 값이 바꾼 array의 배열 위치를 가르키게 해야함
            array[origin]=array[head];
            array[head]=temp;
            head=origin;
            }
            }
        }         
                     
        }
        else{
            array[last]=order;
            count=last;
           
                while(count>1 && order<array[count/2]){ // /2해서 부모 노드와 비교
                    array[count]=array[count/2];            //비교해서 더 작으면 부모노드는 내려감
                    count/=2;                           //다음 부모노드와 비교하기위해 /2
                }
            array[count]=order;
            last++;
            
        }
    }
}
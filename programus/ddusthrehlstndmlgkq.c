    #include <stdio.h>
    #include <stdbool.h>
    #include <stdlib.h>

    int* solution(int num,int total){
        int* result=(int*)malloc(num*sizeof(int));
        int sum=0;
        int start=0;

        


        if(((total-(num*(num-1)/2))%num)==0){
            
            start=(total-(num*(num-1)/2))/num;
            int key=start;
            int c=0;

            for(int i=0;i<num;i++){
                
                
                result[c]=key;
                c++;
                key++;

            }
            return result;
        }
        else{
            return 0;
        }
    }

    int main(){
        int num=0;
        int total=0;
        int* result;
    
        scanf("%d %d",&num,&total);

        result=solution(num,total);

        for(int i=0;i<num;i++){
            printf("%d",result[i]);
        }
        
    }
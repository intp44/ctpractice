#include <stdio.h>

int main(){
    char output[200000];
    int out=0;
    int n;
    int num;
    int top=0;             //top은 arr말고 다른 배열을 가르켜야함
    int corsor=0;
    scanf("%d",&n);
    int stack[n];       //12345678
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&num);
        arr[i]=num;
    }
    for(int i=0;i<n;i++){
        
        stack[i]=i+1;
    }
    if(arr[corsor]>stack[top]){
        while(stack[top]<arr[corsor]){
            
            output[out]='+';
            out++;
            top++;
        }
        out++;
        output[out]='-';
        top--;

    }
    else if(arr[corsor]==stack[top]){
        out++;
        output[out]='-';

    }
    


}
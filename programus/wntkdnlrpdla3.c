#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

int solution(int a,int b,int c,int d){
    int rr=0;
    int ch=0;
    int min=7;
    int dice[4]={a,b,c,d};
    if(a==b && b==c && c==d){
        rr=1111*a;
        return rr;
    }
    else if(a==b && b==c){      //adc가 같음
        rr=(10*a+d)*(10*a+d);
        return rr;
    }
    else if(a==b && b==d){
        rr=(10*a+c)*(10*a+c);   //adb가 같음
        return rr;
    }
    else if(a==c && c==d){      //acd가 같음
        rr=(10*a+b)*(10*a+b);
        return rr;
    }
    else if(b==c && c==d){      //bcd가 같음
        rr=(10*d+a)*(10*d+a);
        return rr;
    }
    else if(a==b && c==d){      //ab,cd가 같음
        ch=abs(a-c);
        rr=(a+c)*ch;
        return rr;
    }
    else if(a==c && b==d){     //ac,bd가 같음      
        ch=abs(a-d);
        rr=(a+d)*ch;
        return rr;
    }
    else if(a==d && b==c){     //ad,bc가 같음
        ch=abs(a-c);
        rr=(a+c)*ch;
        return rr;
    }
    else if(a==b){
        rr=c*d;
        return rr;
    }
    else if(a==c){
        rr=b*d;
        return rr;
    }
    else if(a==d){
        rr=c*b;
        return rr;
    }
    else if(b==c){
        rr=a*d;
        return rr;
    }
    else if(b==d){
        rr=a*c;
        return rr;
    }
    else if(c==d){
        rr=a*b;
        return rr;
    }
    else{
        for(int i=0;i<4;i++){
            if(min>dice[i]){
                min=dice[i];
            }
        }
        rr=min;
        return rr;
    }
    
}

int main(){
    int a=0,b=0,c=0,d=0;
    int result=0;
    scanf("%d %d %d %d",&a,&b,&c,&d);
    
    
    result=solution(a,b,c,d);
    printf("%d",result);
}
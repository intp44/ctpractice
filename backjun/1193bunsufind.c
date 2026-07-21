#include <stdio.h>

int main(){
    int bunmo=1,bunja=1;
    int i=0;
    int num;
    scanf("%d",&num);
    if(num==1){
        printf("1/1");
        return 0;
    }
    if(num==2){
        printf("1/2");
        return 0;
    }
        bunja=1;
        bunmo=2;
        i=2;

    while(i<num){
        

        
        while(bunmo!=1){
            bunmo=bunmo-1;
            bunja=bunja+1;
            i++;
            if(i>=num){
                printf("%d/%d",bunja,bunmo);
                return 0;
            }
        }
        if(bunmo==1){
            bunja=bunja+1;
            i++;
            if(i>=num){
                printf("%d/%d",bunja,bunmo);
                return 0;
            }
        }
        while(bunja!=1){
            bunja=bunja-1;
            bunmo=bunmo+1;
            i++;
            if(i>=num){
                printf("%d/%d",bunja,bunmo);
                return 0;
            }
        }
        if(bunja==1){
            bunmo=bunmo+1;
            i++;
            if(i>=num){
                printf("%d/%d",bunja,bunmo);
                return 0;
            }
        }


    }
    
    return 0;
}
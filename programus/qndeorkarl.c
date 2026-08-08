#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#define attacks_row 4
#define attacks_col 2

int solution(int* bandage, size_t bandage_len, int health, int** attacks, size_t row, size_t col){
    int result=0;
    int hp=health;
    int heal_count=0;
    int ahow=0;
    int dead=0;

    for(int i=0;i<attacks[row-1][0]+1;i++){         //i는 턴
        for(int c=0;c<row;c++){     //c는 공격하는 턴
            if(i==attacks[c][0]){
                hp=hp-attacks[c][1];
                ahow=1;
                heal_count=0;
            }
        }
        if(hp<=0){
            dead=1;
            
        }
        if(ahow==0){
            if(hp<health){
                hp=hp+bandage[1];
                heal_count++;

                if(heal_count==bandage[0]){
                    hp=hp+bandage[2];
                    heal_count=0;
                }
                
                if(hp>health){
                    hp=health;
                }
            }
        }
        ahow=0;
        //printf("%d\n",hp);

    }
    //printf("%d\n",attacks[row-1][0]);
    result=hp;
    if(dead==1){
        return -1;
    }
    else{
        return result;
    }

}


int main(){
    int bandage[3]={5,1,5};
    int bandage_len=3;
    int health=30;
    int result=0;
    int row=attacks_row;
    int col=attacks_col;
    int** attacks=(int**)malloc(attacks_row*sizeof(int*));

    for(int i=0;i<attacks_row;i++){
        attacks[i]=(int*)malloc(attacks_col*sizeof(int));
    }

    attacks[0][0]=2;
    attacks[0][1]=10;

    attacks[1][0]=9;
    attacks[1][1]=15;

    attacks[2][0]=10;
    attacks[2][1]=5;

    attacks[3][0]=11;
    attacks[3][1]=5;

    result=solution(bandage,bandage_len,health,attacks,attacks_row,attacks_col);

    printf("%d",result);

    return 0;



}
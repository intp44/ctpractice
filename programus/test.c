    #include <stdio.h>
    #include <stdbool.h>
    #include <stdlib.h>
    #include <string.h>

    int main(){
        int num1=5;
        int result=0;
        char** players=(char**)malloc(num1*sizeof(char*));
        for(int i=0;i<num1;i++){
           players[i]=(char*)malloc(10*sizeof(char));
        }
        strcpy(players[0],"mumu");
        strcpy(players[1],"soe");
        strcpy(players[2],"poe");
        strcpy(players[3],"kai");
        strcpy(players[4],"mine");

        if(strcmp(players[0],"mumu")==0){
            result=1;
        }
        printf("%d",result);

        return 0;


    }
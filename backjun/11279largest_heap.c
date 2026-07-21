/*#include <stdio.h>
int main(){
    int arr;            //입력 인수 받기
    int last=1;        //배열의 마지막+1의 위치를 가르키는 커서
    int change;        //부모 노드와 크기 비교를 하기위한 변수 =last로 시작
    int num;            //인수저장용 변수(arr로 해결할수있을지도?)
    int temp,temp0;           //값을 바꾸기 위한 임시 변수, 0은 0일때 사용하기 위함
    scanf("%d",&arr);   
    int array[arr+2];    //인수 만큼의 배열+2(오버플로우 방지)

    for(int i=0;i<arr;i++){
        
        scanf("%d",&num);
        if(num!=0){                 //0이 아닌 수가 들어오면
            array[last]=num;        //가장 마지막 칸에 일단 수를 넣고, 배열의 처음은 편의를 위해 1부터 시작
            change=last;            //change는 last와 같음
            while(last>1 && array[change]>array[change/2]){     //첫번째 배열이면 비교할필요가없음
                temp=array[change];                             //자식노드가 부모노드보다 크면 값교체
                array[change]=array[change/2];
                array[change/2]=temp;
                change/=2;           //위로 올라갔으니 인덱스를 절반으로 줄이고 다시비교
            }
            last++;                 //+1을 해 배열의 마지막을 가르킴
        }
        if(num==0){
            if(last==1){            //배열에 아무것도 없을경우
                printf("0\n");      //0 출력
                continue;
            }
            else{                   //배열에 뭐라도있다면
                printf("%d\n",array[1]);          //가장 큰 수 출력
            }
            change=1;                       //라스트를 대신할 변수
            array[change]=array[last-1];    //가장 마지막에 있는 수를 루트로 올림
            
            while(change*2<last){    //change가 본인의 자식들보다 하나라도 작으면 계속
                
                int bigger=change*2;
                if(bigger + 1 < last && array[bigger + 1] > array[bigger]) {
            bigger = bigger + 1;
        }
        
        // ★ 핵심: 부모가 자식보다 크거나 같으면 더 이상 내려갈 필요 없음
        if(array[change] >= array[bigger]) break;
        
        // 자식이 더 크다면 교체
        temp = array[change];
        array[change] = array[bigger];
        array[bigger] = temp;
        
        change = bigger; // 인덱스 업데이트 후 계속 진행
    }
                
                
            }
        
            last--;   //마지막 노드를 위로 보냈으므로 last 1감소

        }

        
    }
    
    return 0;
}*/
#include <stdio.h>

int main() {
    int arr;
    int last = 1;
    int change;
    int num;
    int temp;
    
    if (scanf("%d", &arr) == EOF) return 0;
    int array[arr + 2]; 

    for (int i = 0; i < arr; i++) {
        if (scanf("%d", &num) == EOF) break;

        if (num != 0) { // 삽입 로직
            array[last] = num;
            change = last;
            // 부모와 비교하며 올라가기 (Heapify-up)
            while (change > 1 && array[change] > array[change / 2]) {
                temp = array[change];
                array[change] = array[change / 2];
                array[change / 2] = temp;
                change /= 2;
            }
            last++;
        } 
        else { // 삭제 로직 (num == 0)
            if (last == 1) {
                printf("0\n");
                continue;
            }
            
            printf("%d\n", array[1]); // 최대값 출력
            
            // 맨 마지막 요소를 루트로 가져오고 힙 크기 줄이기
            array[1] = array[last - 1];
            last--; 
            
            change = 1;
            // 자식과 비교하며 내려가기 (Heapify-down)
            while (change * 2 < last) {
                int bigger = change * 2; // 일단 왼쪽 자식
                
                // 오른쪽 자식이 있고, 왼쪽보다 크다면 오른쪽 선택
                if (bigger + 1 < last && array[bigger + 1] > array[bigger]) {
                    bigger = bigger + 1;
                }
                
                // 부모가 자식보다 크거나 같으면 정렬 완료
                if (array[change] >= array[bigger]) break;
                
                // 자식이 더 크면 교체
                temp = array[change];
                array[change] = array[bigger];
                array[bigger] = temp;
                
                change = bigger;
            }
        }
    }
    return 0;


    

}
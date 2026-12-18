#include <stdio.h>
int main (){
    int N , sum = 0 , m ;
    printf("N= \n");
    scanf("%d" , N);
    while (N > 0){
        m = N % 10 ;
        if (m % 2 == 0){
            sum = sum + m ;
        }
        N = N / 10 ;
    }
    printf("the sum of the even digits of N is = %d \n",sum);
    return 0 ;
}
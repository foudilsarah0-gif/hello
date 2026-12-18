#include <stdio.h>
int main (){
    int N , rev=0 , m ;
    printf("N= ");
    scanf("%d" , &N);
    printf("\n");
    do{
        m = N % 10 ;
        rev = rev + m ;
        N = N / 10 ;
        if (N>0){
            rev = rev * 10 ;
        }
    }while (N>0);
    printf("the reverse number of N is = %d" , rev);
    return 0 ;
}
#include <stdio.h>
int main(){
    int A , B ;
    printf("A=");
    scanf("%d" , &A);
    printf("\n");
    printf("B=");
    scanf("%d" , &B);
    printf("\n");
    printf("Sum = %d \n" , A+B);
    printf("Difference = %d \n" , A-B);
    printf("Product = %d \n" , A*B);
    printf("Quotint = %.2f \n" , (float)A/B);
    printf("Reminder = %d \n" , A%B);
    return 0;
}
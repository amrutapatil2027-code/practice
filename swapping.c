#include<stdio.h>
int main(){
    int a,b;
    printf("enter value of a:");
    scanf("%d",&a);
    printf("enter value of b:");
    scanf("%d",&b);
    
    printf("\nbefore swapping:");
    printf("\na=%d",a);
    printf("\nb=%d",b);
    
    a=a+b;
    b=a-b;
    a=a-b;

    printf("\nafter swapping:");
    printf("\na=%d",a);
    printf("\nb=%d",b);

    return 0;
}
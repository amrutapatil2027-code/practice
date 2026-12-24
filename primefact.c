#include<stdio.h>
int main(){
    int num,isprime=1,fact=1,i;

    printf("enter a number:");
    scanf("%dd",&num);

    if (num<=1){
        printf("%d is not a prime number\n",num);
    }
    else{
        for(i=2;i<num;i++)
        {
            if(num%i==0)
            {
                isprime=0;
                break;
            }
        }
        if(isprime == 1){
            printf("prime");
        }
        else{
            printf("not prime");
        }
    
    }

    if(num<0){
        printf("fact not defined");
    }
    else{
        for(i=1;i<=num;i++)
        {
            fact=fact*i;
        }
        printf("factorial=%d",fact);
    }
    
    return 0;    
}
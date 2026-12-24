#include<stdio.h>
int main(){
   
    char ch;
    printf("enter a character:");
    scanf("%c",&ch);

    switch(1){
    
    
        case 1:
                 
            if(ch>='A'&&ch<='Z')
            printf("%c is in capital",ch);

            else if(ch>='a'&&ch<='z')
            printf("%c is in small",ch);

            else if(ch>='0'&& ch<='9')
            printf("%c is a digit",ch);

            else
            printf("%c is a special symbol",ch);

        break;

        default:
            printf("invalid\n");
            

    }
return 0;
}
#include<stdio.h>
int main(){
    int choice;
    char ch;
    printf("enter 1 to check a character:");
    scanf("%d",&choice);

    switch(choice){
    
    
        case 1:
            printf("enter a character:");
            scanf("%c",&ch);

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
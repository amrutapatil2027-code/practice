#include<stdio.h>
void australia(){
    printf("\nyou are in australia");
    return;
}

void usa(){
    printf("\nyou are in usa");
    australia();
    return;
}

void india(){
    printf("\nyou are in india");
    usa();
    return;
}

int main(){
    india();
    return 0;
}
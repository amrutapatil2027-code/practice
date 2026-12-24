#include<stdio.h>
int main(){
    int arr[5] = {22,33,44,55,66};
    int *p=arr;
    for(int i=0;i<5;i++){
    printf("%d",*(p+i));
    }
    return 0;
}
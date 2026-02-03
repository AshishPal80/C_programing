#include<stdio.h>
int main(){
    int a;
    printf("Enter yuor Year : ");
    scanf("%d",&a);
    if(a%4==0){
        printf("your Year is a Leap Year");
    }
    else{
        printf("your Year is not a Leap Year");
    }
    return 0;
}
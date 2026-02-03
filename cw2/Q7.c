#include<stdio.h>
int main(){
    int a,b;
    printf("Enter a number : ");
    scanf("%d",&a);
    if(99<a && a<1000){
        printf("This number is three digit number");
    }
    else{
        printf("This number is not three digit number");
    }
    return 0;
}
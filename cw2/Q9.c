#include<stdio.h>
int main(){
    int a;
    printf("Enter a number : ");
    scanf("%d",&a);
    if(a%3==0 || a%5==0){
         printf("This number is divisible by both 5 or 3");
    }
    else{
     printf("This number is not divisible by both 5 or 3");
    }
    return 0;
}
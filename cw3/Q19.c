#include<stdio.h>
int main(){
    int a=0,b;
    printf("Enter a number : ");
    scanf("%d",&b);
    int n = b;
    while(n!=0){
        a = a*10 + (n%10);
        n = n/10;
    }
    printf("The sum of given number and its reverse is %d",a+b);
    return 0;
}
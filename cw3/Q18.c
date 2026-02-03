#include<stdio.h>
int main(){
    int a=0,n;
    printf("Enter a number : ");
    scanf("%d",&n);
    while(n!=0){
        a = a*10 + (n%10);
        n = n/10;
    }
    printf("The reverse of digits is %d",a);
    return 0;
}
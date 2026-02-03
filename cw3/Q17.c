#include<stdio.h>
int main(){
    int a=0,b,n;
    printf("Enter a number : ");
    scanf("%d",&n);
    while(n!=0){
        b = n%10;
        if(b%2!=0){
          a = a + b;}
        n = n/10;
    }
    printf("Sun of odd numbers digits is %d",a);
    return 0;
}
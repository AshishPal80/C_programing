#include<stdio.h>
int main(){
    int a,b,c,d;
    printf("Enter frist number : ");
    scanf("%d",&a);
    printf("Enter second number : ");
    scanf("%d",&b);
    printf("Enter thard number : ");
    scanf("%d",&c);
    printf("Enter fourth number : ");
    scanf("%d",&d);
    if(a>b && a>c && a>d){
         printf("%d is greatest",a);
    }
     if(b>a && b>c && b>d){
         printf("%d is greatest",b);
    }
     if(c>b && c>a && c>d){
         printf("%d is greatest",c);
    }
    if(d>b && d>a && d>c){
         printf("%d is greatest",d);
    }
    return 0;
}
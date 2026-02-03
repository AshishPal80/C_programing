#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter frist number : ");
    scanf("%d",&a);
    printf("Enter second number : ");
    scanf("%d",&b);
    printf("Enter thard number : ");
    scanf("%d",&c);
    if(a>b && a>c){
         printf("%d is greatest",a);
    }
     if(b>a && b>c){
         printf("%d is greatest",b);
    }
     if(c>b && c>a){
         printf("%d is greatest",c);
    }
    
    return 0;
}
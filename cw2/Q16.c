#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter frist number : ");
    scanf("%d",&a);
    printf("Enter second number : ");
    scanf("%d",&b);
    printf("Enter thard number : ");
    scanf("%d",&c);
    if(a>b){
        if(a>c)
         printf("%d is greatest",a);
        else 
         printf("%d is greatest",c);
    }
    else{ // b>a
        if(b>c)
        printf("%d is greatest",b);
        else
        printf("%d is greatest",c);

    }
    
    return 0;
}
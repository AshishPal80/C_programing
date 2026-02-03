#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter the age of Ram : ");
    scanf("%d",&a);
    printf("Enter the age of shyam : ");
    scanf("%d",&b);
    printf("Enter the age of ajay : ");
    scanf("%d",&c);
    if(a<b){
        if(a<c)
         printf("Ram is youngest");
        else
        printf("ajay is youngest");
    }
    else{ //b<a
        if(b<c)
         printf("Shyam is youngest");
        else
        printf("ajay is youngest");
    }
    return 0;
}
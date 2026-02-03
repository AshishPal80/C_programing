#include<stdio.h>
int main(){
    int a;
    printf("Enter a number : ");
    scanf("%d",&a);
    if(a%5==0){
        printf("This number is divided by 5");
    }
    else{
        printf("This number is not divided by 5");
    }
    return 0;
}
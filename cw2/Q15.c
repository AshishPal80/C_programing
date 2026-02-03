#include<stdio.h>
int main(){
    int a;
    printf("Enter a number : ");
    scanf("%d",&a);
    // if(a%3==0 || a%5==0){
    //     if(a%15!=0){
    //     printf("This number is divisible by both 5 or 3 but not 15");
    //     }
    //     else{
    //  printf("This number is divisible by 15");
    //     }
    // }
    // else{
    //  printf("This number is not divisible by both 5 or 3");
    // }
     if((a%3==0 || a%5==0) && a%15!=0){
         printf("This number is divisible by both 5 or 3 but not 15");
         }
         else{
          printf("This number not is divisible by 5 or 3");
         }
    return 0;
}
#include<stdio.h>
int main(){
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    int i = 1,a =1;
    while(i<=n){
        a = a*i;
        printf("the factoriale of %d is :%d\n",i,a);
       i++;
    }
    return 0;
}
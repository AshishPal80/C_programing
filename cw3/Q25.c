#include<stdio.h>
int main(){
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    int i = 1,a =1,b=1,c=1;
    while(i<=n-2){
        c=a+b;
        a=b;
        b=c;
       i++;
    }
    printf("the factoriale of %d is :%d\n",n,c);
    return 0;
}
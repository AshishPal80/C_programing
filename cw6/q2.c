#include<stdio.h>
void fac(int n){
    if(n==0) return;
    printf("%d\n",n);
    fac(n-1);
}
int main(){                  
    int n;
    printf("Enter a number ");
    scanf("%d",&n);
    fac(n);
    return 0;
}
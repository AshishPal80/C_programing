#include<stdio.h>
void fac(int n,int m){
    if(n==0) return ;
    fac(n-1,m+n);
    printf("%d\n",n);
    return ;
}
int main(){                  
    int n;
    printf("Enter a number ");
    scanf("%d",&n);
    fac(n,1);
    return 0;
}
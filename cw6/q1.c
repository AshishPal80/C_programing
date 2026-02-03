#include<stdio.h>
int fac(int n){
    if(n==0) return 1;
    return n*fac(n-1);
}
int main(){
    int n;
    printf("Enter a number ");
    scanf("%d",&n);
    int c= fac(n);
    printf("%d",c);
    return 0;
}
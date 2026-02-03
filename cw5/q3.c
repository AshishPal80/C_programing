#include<stdio.h>
int fac(int x){
    int fac=1;
    for(int i=1;i<=x;i+=1){
    fac=fac*i;}
    return fac;
}
int pro(int n,int r){
    return fac(n)/fac(n-r);
}
int main()
{
    int n,r;
    printf("Enter a number ");
    scanf("%d %d",&n,&r);
    int c = pro(n,r);
    printf("%d",c);
}
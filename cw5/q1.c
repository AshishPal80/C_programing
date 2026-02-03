#include<stdio.h>
int fac(int numb){
    int fac=1;
    for(int i=2;i<=numb;i++){
        fac=fac*i;
    }
    return fac;
}
int combi(int n,int r){
    return fac(n)/(fac(r)*fac(n-r));
}
int main()
{
    int n,r;
    printf("Enter N and R ");
    scanf("%d %d",&n,&r);
    int c=combi(n,r);
    printf("%d",c);
    return 0;
}
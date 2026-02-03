#include <stdio.h>
int squr(int n,int m)
{
    if(m==0) return 1;
    int a=squr(n,m/2);
    if(m%2==0)
    return  a*a;
    else
    return  a*a*n;
}
int main()
{
    int n,m;
    printf("Enter a number ");
    scanf("%d %d",&n, &m);
    printf("%d", squr(n,m));
    return 0;
}
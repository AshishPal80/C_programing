#include <stdio.h>
int fac(int n)
{
    if(n==1 || n==2 ) return n;
    if(n==3) return 4;
    return fac(n-1) + fac(n-2) + fac(n-3);
}
int main()
{
    int n;
    printf("Enter a number ");
    scanf("%d", &n);
    printf("%d", fac(n));
    return 0;
}
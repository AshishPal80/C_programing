#include <stdio.h>
int squr(int n, int m)
{
    if(m==0) return 1;
    return n * squr(n,m-1);
}
int main()
{
    int n, m;
    printf("Enter a number ");
    scanf("%d %d", &n, &m);
    printf("%d", squr(n, m));
    return 0;
}
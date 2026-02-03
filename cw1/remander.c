#include<stdio.h>
int main()
{
    int a,b; // a>b
    printf("Enter the values of dividend and divisor : ");
    scanf("%d %d",&a,&b);
    // int q = a/b;
    // int r = a - (b*q);
    // printf("So the remainder when %d is divided by %d : %d",a,b,r);
    int r = a % b;
    printf("So the remainder when %d is divided by %d : %d",a,b,r);

    return 0;
}
#include<stdio.h>
int main()
{
    int a=5;
    int *x=&a;
    // int *x;
    // x=&a;
    printf("%p\n",&a);
    printf("%p\n",x);
    printf("%p\n",&x);
    *x=6;
    printf("%d",*x);


    // int tamp=a;
    // a=b;
    // b=tamp;
    

    return 0;
}
#include<stdio.h>
void swap(int* x,int* y){
    int tamp=*x;
    *x=*y;
    *y=tamp;
    // *x=*x+*y;
    // *y=*x-*y;
    // *x=*x-*y;
     
}
int main()
{
    int a,b;
    printf("Enter a and b ");
    scanf("%d %d",&a,&b);
    swap(&a,&b);
    printf("a %d b %d",a,b);
    return 0;
}
#include<stdio.h>
int main()
{
    float a;
    printf("Enter a desimal number : "); 
    scanf("%f",&a);
    int b = a;
    float c = a - b;
    printf("Your fractional part of this number %f is : %f",a,c);
    return 0;
}
#include<stdio.h>
int main()
{
    float princpal,rate,time;
    printf("Enter princpal : ");
    scanf("%f",&princpal);
    printf("Enter rate : ");
    scanf("%f",&rate);
    printf("Enter time : ");
    scanf("%f",&time);
    float si = ( princpal * rate * time )/100;
    printf("Ans of Simple Interest : %f",si);
    return 0;
}
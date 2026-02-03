#include<stdio.h>
int main(){
    int a,b;
    printf("Enter base and its power : ");
    scanf("%d %d",&a,&b);
    int i = 1,d=1;
    while(i<=b){
        d = d*a;
        printf("%d raised  to the power %d is %d\n",a,i,d);
        i++;
    }
    return 0;
}
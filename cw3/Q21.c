#include<stdio.h>
int main(){
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    if(n%2==0) n = -n/2;
    else n = -n/2 + n;
    printf("%d\n",n);
    return 0;
}
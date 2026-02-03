#include<stdio.h>
int main(){
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    int i = 1,a =1;
    while(i<=n){
        a = a*i;
       i++;
    }
     printf("%d\n",a);
    return 0;
}
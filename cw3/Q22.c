#include<stdio.h>
int main(){
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    int i = 1,a=0;
    while(i<=n){
       if(i%2==0) a = a - i;
       else a = a + i; 
       i++;
    } 
    printf("%d\n",a);
    return 0;
}
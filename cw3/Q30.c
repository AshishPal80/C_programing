#include<stdio.h>
int main(){
    int n,a=0,s=0;
    printf("enter a numer ");
    scanf("%d",&n);
    int m = n;
    while(n!=0){
        a = n%10;
        s = s + (a*a*a);
        n = n/10;
    }
    if(s==m)
    else{
     printf("n");}
    return 0;
}
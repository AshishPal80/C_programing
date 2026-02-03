#include<stdio.h>
int prime(int n){
    int a=0;
    for(int i=2;i<n;i++){
        if(n%i==0){
            a=1;
            break;
        }
    }
    if(a==1) return n+1;
    else return n;
}
int primefac(int n){
    for(int i=2;i<n;i++){
        if(n%i==0 && i==prime(i)){
            printf("%d\n",i);
        }
    }
    return 0;
}
int main()
{
    int n; 
    printf("Enter a number ");
    scanf("%d",&n);
    primefac(n);
}
#include<stdio.h>
int main(){
    int b,l;
    printf("Enter the lenth of a rectangle : ");
    scanf("%d",&l);
    printf("Enter the breath of a rectangle : ");
    scanf("%d",&b);
    int a = l * b;
    int p = 2 * ( l + b );
    if(a<p){
        printf("Ans The Perimeter is greater then Area");
    }
    if(a>p){
        printf("Ans The Area is greater then Perimeter");
    }
    if(a==p){
        printf("Ans The Perimeter is equal to The Area");
    }
    return 0;
}
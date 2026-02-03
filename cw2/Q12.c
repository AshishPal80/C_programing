#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter frist side : ");
    scanf("%d",&a);
    printf("Enter second side : ");
    scanf("%d",&b);
    printf("Enter thard side : ");
    scanf("%d",&c);
    if((a+b)>c && (a+c)>b && (c+b)>a){
        printf("Vaild Triangle");
    }
    else{
        printf("invaild triangle");
    }
    return 0;
}
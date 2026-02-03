#include<stdio.h>
int main(){
    int cp,sp;
    printf("Enter your seling prais : ");
    scanf("%d",&sp);
    printf("Enter your cost prais : ");
    scanf("%d",&cp);
    if(sp<cp){
        printf("profit");
    }
    if(sp>cp){
        printf("loss");
    }
    if(sp==cp){
        printf("no profit no loss");
    }
    return 0;
}
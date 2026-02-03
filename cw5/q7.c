#include<stdio.h>
int min(int n,int r){
    if(n<r) return n;
    else return r;
}
int hcf(int n,int r){
    int hcf=1;
    for(int i=min(n,r);i>=1;i--){
        if(n%i==0 && r%i==0){
            hcf=i;
            break;
        }
    }
    return hcf;
}
int main(){
    int n,r;
    printf("Enter N and R ");
    scanf("%d %d",&n,&r);
    int c=hcf(n,r);
    printf("%d",c);
    return 0;
}
#include<stdio.h>
int main(){
    int a=0,n;
    printf("Enter a number : ");
    scanf("%d",&n);
    // for(int i=1;n>0;i++){ 
    //       n = n/10;
    //       a = a + 1;
    //  }
    //    printf("%d",a);
    while(n!=0){
        n = n/10;
        a++;
    }
    printf("%d",a);
    return 0;
}
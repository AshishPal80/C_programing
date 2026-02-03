// #include<stdio.h>
// void fac(int n,int sum){
//     if(n==0){
//         printf("%d",sum);
//         return;
//     }
//     fac(n-1,sum+n);
//     return ;
// }
// int main(){                  
//     int n;
//     printf("Enter a number ");
//     scanf("%d",&n);
//     fac(n,0);
//     return 0;
// }
#include<stdio.h>
int sum(int n){
    if(n==0) return n; 
    return n+sum(n-1);
}
int main(){                  
    int n;
    printf("Enter a number ");
    scanf("%d",&n);
    int c= sum(n);
    printf("%d",c);
    return 0;
}
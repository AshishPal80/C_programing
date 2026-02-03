#include<stdio.h>
int fac(int numb){
    int fac=1;
    for(int i=2;i<=numb;i++){
        fac=fac*i;
    }
    return fac;
}
int combi(int n,int r){
    return fac(n)/(fac(r)*fac(n-r));
}
int main()
{
    int n;
    printf("Enter N and R ");
    scanf("%d",&n);
    for(int i=0;i<=n;i++){
        for(int k=1;k<=n-i+1;k++){
            printf(" ");
        }
        for(int j=0;j<=i;j++){
            int c=combi(i,j);
            printf("%d ",c);
        }
        printf("\n");
    }
    return 0;
} 
// int main()
// {
//     int n;
//     printf("Enter N and R ");
//     scanf("%d",&n);
//     for(int i=0;i<=n;i++){
//         int first =1;
//         for(int k=1;k<=n-i+1;k++){
//             printf(" ");
//         }
//         for(int j=0;j<=i;j++){
//             printf("%d ",first);
//             first =first*(i-j)/(j+1);
//         }
//         printf("\n");
//     }
//     return 0;
// } 
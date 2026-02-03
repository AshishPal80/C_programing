#include<stdio.h>
int main(){
    int n;
    printf("Enter arr : ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter arr elements ");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int brr[n];
    for(int i=0;i<n;i++){
        brr[i]=arr[n-1-i];
    }
    for(int i=0;i<n;i++){
        printf("brr[%d] = %d\n",i,brr[i]);
    }
    return 0;
}
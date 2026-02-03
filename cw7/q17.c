#include<stdio.h>
int main(){
    int n;
    printf("Enter arr : ");
    scanf("%d",&n);
    int arr[n-1];
    printf("Enter arr elements ");
    for(int i=0;i<n-1;i++){
        scanf("%d",&arr[i]);
    }
    int sumofn = (n*(n+1))/2;
    int sumofn_1 = 0;
    for(int i=0;i<n-1;i++){
        sumofn_1 = sumofn_1+arr[i];
    }
    int missingelement=sumofn-sumofn_1;
    printf("%d",missingelement);
    return 0;
}
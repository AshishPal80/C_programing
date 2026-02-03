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
    int a;
    printf("Enter a number : ");
    scanf("%d",&a);
    int count=0;
    for(int i=0;i<n;i++){
        if(a<arr[i]) count++;
    }
    printf("sum of arr is %d",count);
    return 0;
}
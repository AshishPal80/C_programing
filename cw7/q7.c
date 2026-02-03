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
    int sum1=0,sum2=0;
    for(int i=0;i<n;i++){
        if(i%2==0) sum1+=arr[i];
        else sum2+=arr[i];
    }
    int diff=sum1-sum2;
    if(diff<0) diff*(-1);
    printf("diff is %d",diff);
    return 0;
}
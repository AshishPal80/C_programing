#include<stdio.h>
#include<limits.h>
int main(){
    int n;
    printf("Enter arr : ");
    scanf("%d",&n);
    int arr[n];
    int max=INT_MIN;
    int maxs=INT_MIN;
    printf("Enter arr elements ");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++){
        if(max<arr[i]){
        maxs=max;
        max=arr[i];
        }
        else if(maxs<arr[i] && arr[i]!=max){
            maxs=arr[i];
        }
        
    }
    printf("maxs of arr is %d",maxs);
    return 0;
}
#include<stdio.h>
void swap(int arr[],int n){
    int i=0,j=n-1;
    while(i<j){
    int temp=arr[i];
    arr[i]=arr[j];
    arr[j]=temp;
    i++;
    j--;
    }
}

int main(){
    int n;
    printf("Enter arr : ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter arr elements ");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    swap(arr,n);
    for(int i=0;i<n;i++){
        printf("arr[%d] = %d\n",i,arr[i]);
    }
    return 0;
}
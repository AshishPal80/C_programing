#include<stdio.h>
void swap(int arr[],int a,int b){
    int i=a,j=b;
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
    int a;
    printf("Enter arr rotetion ");
    scanf("%d",&a);
    if(a>n) a=a%n;
    swap(arr,0,n-1);
    swap(arr,0,a-1);
    swap(arr,a,n-1);
    for(int i=0;i<n;i++){
        printf("arr[%d] = %d\n",i,arr[i]);
    }
    return 0;
}
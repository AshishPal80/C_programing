#include<stdio.h>
void swap(int arr[],int n){
    int i=0,j=n-1,a=0;
    while(i<j){
    if(arr[i]==arr[j]){
        a=1;
    }
    else{
        a=0;
        printf("not palindrome");
        break;
    }
    i++;
    j--;
    }
    if(a==1) printf("it is a palindrome");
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
    return 0;
}
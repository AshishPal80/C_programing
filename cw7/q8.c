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
    int c=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(arr[i]+arr[j]==a){
            c++;
            printf("(%d,%d)",arr[i],arr[j]);
            }
        }
    }
    
    return 0;
}
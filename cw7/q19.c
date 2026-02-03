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
    for(int i=0;i<n;i++){
        int a=0;
        for(int j=i+1;j<n;j++){
            if(arr[i]==arr[j]) a=1;
        }
        if(a==0){
            printf("%d\n",arr[i]);
            break;
        }
    }
    
    return 0;
}
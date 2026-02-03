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
        for(int k=0;k<n;k++){
            for(int j=0;j<n;j++){
                if(arr[i]+arr[j]+arr[k]==a){
                c++;
                printf("(%d,%d,%d)\n",arr[i],arr[k],arr[j]);
                }
            }
        }
    }
    
    return 0;
}
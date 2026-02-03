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
        if(i%2==0) arr[i]*=2;
        else arr[i]+=10;
    }
    for(int i=0;i<n;i++){
        printf("arr[%d] = %d\n",i,arr[i]);
    }
    
    return 0;
}
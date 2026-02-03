#include<stdio.h>
#include<stdbool.h>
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
    bool flag = false;
    printf("Enter arr mising no. ");
    scanf("%d",&a);
    for(int i=0;i<n;i++){
        if(arr[i]==a){
        printf("this element %d is present in index %d \n",a,i);
        flag=true;
        }
    }
    if(flag==false) printf("this element %d is not present\n",a);
    return 0;
}
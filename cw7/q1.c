#include<stdio.h>
int main(){
    int n;
    printf("Enter No. of students : ");
    scanf("%d",&n);
    int a[n];
    printf("Enter student marks ");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++){
        if(a[i]<35)
        printf("marks %d and roll no. %d\n",a[i],i);
    }
    
    return 0;
}
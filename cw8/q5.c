#include<stdio.h>
int main(){
    int r,c;
    printf("Enter matrix rows and columes : ");
    scanf("%d %d",&r,&c);
    int arr[r][c];
    printf("Enter matrix elements "); 
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
        scanf("%d",&arr[i][j]);
        }
    }
    int max=arr[0][0],a=0,b=0;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
           if(max<arr[i][j]){
            max=arr[i][j];
            a=i,b=j;
           }
        }
    }
    printf("maximum no. of matrix is %d and its index is (%d,%d)",max,a,b); 
    return 0;
}
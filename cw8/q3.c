#include<stdio.h>
int main(){
    int r,c;
    printf("Enter matrixs rows and columes : ");
    scanf("%d %d",&r,&c);
    int arr[r][c];
    int brr[r][c];
    printf("Enter first matrix elements "); 
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
        scanf("%d",&arr[i][j]);
        }
    }
    printf("Enter second matrix elements "); 
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
        scanf("%d",&brr[i][j]);
        }
    }
    printf("Enter sum of matrix is\n"); 
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
        printf("%d ",arr[i][j]+brr[i][j]);
        }
        printf("\n");
    }
    return 0;
}
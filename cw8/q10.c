#include<stdio.h>
int main(){
    int r,c;
    printf("Enter matrix rows and columes : ");
    scanf("%d %d",&r,&c);
    int arr[r][c];
    printf("Enter matrix elements \n"); 
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
        scanf("%d",&arr[i][j]); 
        }
    }
    int brr[c][r];
    printf("Enter sum of matrix is\n"); 
    for(int i=0;i<c;i++){
        for(int j=0;j<r;j++){
        brr[i][j]=arr[j][i];
        }
    }
    for(int i=0;i<c;i++){
        for(int j=0;j<r;j++){
        printf("%d ",brr[i][j]);
        }
        printf("\n");
    }
    return 0;
}
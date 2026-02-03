#include<stdio.h>
int main(){
    int r,c;
    printf("Enter matrixs rows and columes : ");
    scanf("%d %d",&r,&c);
    int arr[r][c];
    printf("Enter first matrix elements "); 
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
        scanf("%d",&arr[i][j]);
        }
    }
    int r2,c2;
    printf("Enter matrixs rows and columes : ");
    scanf("%d %d",&r2,&c2);
    int brr[r2][c2];
    printf("Enter second matrix elements "); 
    for(int i=0;i<r2;i++){
        for(int j=0;j<c2;j++){
        scanf("%d",&brr[i][j]);
        }
    }
    if(c==r2){
        int res[r][c2];
        printf("Enter sum of matrix is\n"); 
        for(int i=0;i<r;i++){
            for(int j=0;j<c2;j++){
                res[i][j]=0;
                for(int k=0;k<c;k++){
                res[i][j]+=arr[i][k]*brr[k][i];
                }
            }
        }
        for(int i=0;i<r;i++){
            for(int j=0;j<c2;j++){
               printf("%d ",res[i][j]);
            }
            printf("\n");
        }
    }
    else printf("matrix order is wrog");
    //    printf("%d ",arr[i][j]+brr[i][j]);
    return 0;
}
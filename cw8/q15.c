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
    printf("\n");
    for(int i=0;i<c;i++){
        if(i%2!=0){
            for(int j=0;j<r;j++){
            printf("%d ",arr[j][i]);
            }
        }
        else{
            for(int j=r-1;j>=0;j--){
            printf("%d ",arr[j][i]);
            }
        }
        printf("\n");
    }
    return 0;
}
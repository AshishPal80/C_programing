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
    int r1,c1,r2,c2;
    printf("Enter starting matrix rows and columes : ");
    scanf("%d %d",&r1,&c1);
    printf("Enter ending matrix rows and columes : ");
    scanf("%d %d",&r2,&c2);
    int sum=0;
    for(int i=r1;i<=r2;i++){
        for(int j=c1;j<=c2;j++){
            sum=sum+arr[i][j];
        }
    }
    printf("Enter sum of part matrix is %d",sum); 
    return 0;
}
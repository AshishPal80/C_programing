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
    int totale=r*c,count=0;
    int minr=0,minc=0,maxr=r-1,maxc=c-1;
    printf("\n");
    while(count<totale){
        //minr
        for(int j=minc;j<=maxc && count<totale;j++){
        printf("%d ",arr[minr][j]);
        count++;
        }
        minr++;
        for(int j=minr;j<=maxr && count<totale;j++){
        printf("%d ",arr[j][maxc]);
        count++;
        }
        maxc--;
        for(int j=maxc;j>=minc && count<totale;j--){
        printf("%d ",arr[maxr][j]);
        count++;
        }
        maxr--;
        for(int j=maxr;j>=minr && count<totale;j--){
        printf("%d ",arr[j][minc]);
        count++;
        }
        minc++;
    }
    return 0;
}
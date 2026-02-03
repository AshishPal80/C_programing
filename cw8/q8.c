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
    int sum=0,max=0,a=0;
    for(int i=0;i<r;i++){
        sum=0;
        for(int j=0;j<c;j++){
            if(arr[i][j]==1)
            sum++;
        }
        if(sum>max){
         max=sum;
         a=i;
        }
    }
    printf("max one in row %d is %d",a+1,max); 
    return 0;
}
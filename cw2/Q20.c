#include<stdio.h>
int main(){ 
    int x1,y1;
    printf("Enter the coordinates : ");
    scanf("%d %d",&x1,&y1);
    if(x1==0 && y1==0)
     printf("lie on origin");
    else if(x1==0)
     printf("lie on Y-axis");
    else if(y1==0)
     printf("lie on X-axis");
    else
     printf("the point Does not lie on both X-axis and Y-axis ");

    return 0;
}
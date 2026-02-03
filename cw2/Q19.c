#include<stdio.h>
int main(){
    int x1,y1,x2,y2,x3,y3;
    printf("Enter your 1st points : ");
    scanf("%d %d",&x1,&y1);
    printf("Enter your 2nd points : ");
    scanf("%d %d",&x2,&y2);
    printf("Enter your 3rd points : ");
    scanf("%d %d",&x3,&y3);
    double M1 = (y2 - y1)/(x2 - x1);
    double M2 = (y3 - y2)/(x3 - x2);
    if(M1==M2)
    printf("it fall on one straight line");
    else
    printf("it not fall on one straight line");
    return 0;
}
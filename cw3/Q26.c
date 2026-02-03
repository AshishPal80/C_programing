#include<stdio.h>
int main(){
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    int i = 1,a =0,b=1,c=1,d=1;
    while(i<=n){
        if(i==1){
             printf("the factoriale of %d is :%d\n",i,c);
        }
        else {
         c=a+b;
         a=b;
         b=c;
         printf("the factoriale of %d is :%d\n",d,c);
        }
       i++;
       d++;
    }
    
    return 0;
}
// #include<stdio.h>   //this a short methad of my
// int main(){
//   int p;
//   printf("Enter a number : ");
//   scanf("%d",&p);
//   int a=1;
//   int b=1,c=0,d=1;
//   while(d<p){
//    c = a+b;
//     a=b;
//     b=c;
//     if(d==1) printf("%d %d\n",1,1);
//     d++;
//     printf("%d %d\n",d,a);
//   }

//   return 0;
// }
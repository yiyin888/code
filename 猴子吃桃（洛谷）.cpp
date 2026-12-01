#include<stdio.h>
int c(int x)
{
    double sum=1;
    for(int i=1;i<x;i++){
        sum=(sum+1)*2;
    }
    int sum1=(int)sum;

    return sum1;
}
int main(void){
    int n;
    scanf("%d",&n);
    printf("%d",c(n));
    return 0;
}

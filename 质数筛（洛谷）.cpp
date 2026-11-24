#include<stdio.h>
void f(int x)
{
    int t;
    if(x>1){
        
        for(int i=2;i<=x/2;i++){
            t =1;
            if(x%i==0){
                t=0;
                break;
            }
        }
        if(t){
            printf("%d ",x);
        }
    }
}
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
        f(a[i]);
    }

    
    return 0;
}

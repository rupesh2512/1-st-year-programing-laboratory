#include<stdio.h>
int favionic(int n){
    int a=0,b=1,c=0,k=0;
    for(int i=1;i<100;i++){
        c=a+b;
        a=b;
        b=c;
        {
        if (n==a){
       k++;
        }
        }
    }
    if (k==1){
        printf("%d is in favionic series ",n);
    }
    else{
        printf("%d id not in favionic series",n);
    }
    return 0;
}
int main()
{
    int n,a,d,k;
    printf("enter te number to be checked");
    scanf("%d",&n);
    favionic(n);
    return 0;
}

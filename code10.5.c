#include <stdio.h>
int main()
{
        int n,i,c=0,sum=0,l1,l2;
        printf("enter the size of an array");
        scanf("%d",&n);
        int a[n],s;
        for(int i=0;i<0;i++){
                printf("enter the %d th element",(i+1));
                scanf("%d",&a[i]);
        }
        printf("enter the value of sum.\n");
        scanf("%d",&s);
        for(int i=0;i<n;i++){
                for(int j=i;j<n;j++){
                        sum=sum+a[j];
                        if (s==sum){
                                l1=i;
                                l2=j;
                                c++;
                        }
                }
                sum=0;
        }
        if (c==0)
                printf("sum notfound.\n");
        else
                printf("sum found between and including indicades %d and %d. \n",l1,l2);
       return 0;
}



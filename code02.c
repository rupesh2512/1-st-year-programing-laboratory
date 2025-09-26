#include<stdio.h>
int main()
{
        int n,r,digit=0,m,p=1,sum=0;
        printf("Enter the number to check whether the number is armstrong or not : ");
        scanf("%d",&n);
        m=n;
        while(m>0)
        {
                digit=digit+1;
                m=m/10;
        }
        m=n;
        while (m>0)
        {
                r=m%10;
                for(int i=1;i<=digit;i++)
                        p=p*r;
                m=m/10;
                sum=sum+p;
                p=1;
        }
        if(sum==n)
                printf("%d is an Armstrong number.\n",n);
        else
                printf("%d is not an Armstrong number.\n",n);
	return 0;
}

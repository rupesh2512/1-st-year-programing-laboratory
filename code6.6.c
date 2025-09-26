#include<stdio.h>
int main()
{
	int i,n,sum=0,d,num;
	printf("\n enter a number");
	scanf("%d",&n);
	num=n;
	while(n!=0)
	{
		d=n%10;
		sum=sum+d;
		n=n/10;
	}
	printf("\n sum of digits of the numbers %d is=%d",num,sum);
	return 0;
}

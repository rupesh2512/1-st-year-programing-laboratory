#include<stdio.h>
int main()
{
	int a,b=0,c=0,n;
	printf("enter the value : ");
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=i;j++)
			b=b+j;
		        c=c+b;
	}
	printf("the sum is %d",c);
	return 0;
}

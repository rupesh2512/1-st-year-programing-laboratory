#include<stdio.h>
int main()
{
	int a,b,sum=0;
	printf("enter the number ");
	scanf("%d",&a);
	while(a>0)
	{
		sum=(sum*10)+(a%10);
		a=a/10;
	}
	printf(" reverse is %d\n",sum);
	return 0;
}




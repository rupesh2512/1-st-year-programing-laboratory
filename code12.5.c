#include<stdio.h>
int swape(int a,int b)
{
	a=b-a;
	b=b-a;
	a=b+a;
	printf("num 1:%d and num2:%d\n",a,b);
	return 0;
}
int main()
{
	int b,k,a;
	printf("enter num 1 :");
	scanf("%d",&a);
	printf("enter num 2 :");
	scanf("%d",&b);
	swape(a,b);
	return 0;
}

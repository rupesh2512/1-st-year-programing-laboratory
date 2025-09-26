#include<stdio.h>
int main()
{
	int a,b,c,d;
	printf("enter3 digit number which you want to reverse:");
	scanf("%d",&a);
	b=a/100;
	c=a/10-b*10;
	d=a%10;
	printf("reversed number is:%d%d%d",d,c,b);
	return 0;
}

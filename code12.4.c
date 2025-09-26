#include <stdio.h>
int favionic(int n)
{
	int a=0,b=1,c;
	for(int i=1;i<n;i++){
		c=a+b;
		a=b;
		b=c;
	}
	return a;
}
int main()
{
	int n,k,a;
	printf("enter the number for which you want to get value from favioni series ");
	scanf("%d",&n);
	printf("fibonacci term serial number:%d \n",n);
	printf("the fibonacci number is : %d\n",favionic(n));
	return 0;
}


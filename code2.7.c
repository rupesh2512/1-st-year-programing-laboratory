#include<stdio.h>
int main()
{
	int num1,num2,c;
	printf("enter two number");
	scanf("%d %d",&num1,&num2);
	c=num1;
	num1=num2;
	num2=c;
	printf("swaped numbers are %d %d\n",num1,num2);
	return 0;
}

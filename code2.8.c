#include<stdio.h>
int main()
{
	int num1,num2;
	printf("write two numbers tou want to swape:");
	scanf("%d%d",&num1,&num2);
	num1=num1-num2;
	num2=num1+num2;
	num1=num2-num1;
	printf("swaped numbers are %d and %d\n,num1,num2);
	return 0;
}

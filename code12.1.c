#include<stdio.h>
int add(int a, int b){
	return a+b;
}
int main()
{
	int a,b,sum;
	printf("enter the value of a: ");
	scanf("%d",&a);
	printf("enter the value of b: ");
	scanf("%d",&b);
       	sum =add(a,b);
	printf("%d\n",sum);
	return 0;
}

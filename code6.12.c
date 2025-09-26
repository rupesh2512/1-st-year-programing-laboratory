#include <stdio.h>
int main()
{
	int a,sum=0,b;
	printf("enter three digit number");
	scanf("%d",&a);
	b=a;
	while(a>0){
		sum=sum+(a%10);
		a=a/10;
	}
	printf("sum of %d is =%d\n",b,sum);
	return 0;
}

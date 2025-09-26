#include<stdio.h>
int main()
{
	int sum=0,x;
	double avg;
	printf("enter 10 number:");
	int a=0;
	while(a<10)
	{
		x=0;
		scanf("%d\n",&x);
		sum=sum+x;
		a++;
	}
	printf("sum is %d\n :",sum);
	avg=sum/10.0;
	printf("the average is %lf\n",avg);
	return 0;
}


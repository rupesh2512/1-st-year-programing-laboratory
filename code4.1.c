#include<stdio.h>
int main()
{
	int s1,s2,x,min,hour;
	printf("enter the value in sec:");
	scanf("%d",&s1);
	hour=s1/3600;
	x=s1%3600;
	min=x/60;
	s2=x%60;
	printf("value in hour = %d min =%d sec = %d",hour,min,s2);
	return 0;
}

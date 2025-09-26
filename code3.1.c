#include<stdio.h>
int main()
{
	int sec1,sec2,t,minutes,hour;
	printf("enter the value in seconds:");
	scanf("%d",&sec1);
	hour=sec1/3600;
	t=sec1%3600;
	minutes=t/60;
	sec2=t%60;
	printf("hour=%d minutes=%d sec=%d",hour,minutes,sec2);
	return 0;
}

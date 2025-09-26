#include <stdio.h>
int main()
{
	int t1h,t2h,t3h,t1m,t2m,t3m,t1s,t2s,t3s;
	printf("enter time 1 (in hour min sec formate)");
	scanf("%d%d%d",&t1h,&t1m,&t1s);
	printf("enter second time (in hour min sec formate)");
	scanf("%d%d%d",&t2h,&t2m,&t2s);
	t3h=t1h+t2h+(t1m+t2m+(t1s+t2s)/60)/60;
	t3m=(t1m+t2m+(t1s+t2m)/60)%60;
	t3s=(t1s+t2s)%60;
	printf("sum of time is :%d hour%d min %d sec",t3h,t3m,t3s);
	return 0;
}

#include<stdio.h>
int main()
{
	int m,km,x;
	printf("enter distance in meter:");
	scanf("%d",&m);
	km=m/1000;
	x=m%1000;
	printf("value in %dkm and %d meter",km,x);
	return 0;
}

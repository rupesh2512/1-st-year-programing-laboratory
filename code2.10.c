#include<stdio.h>
int main()
{
	int p,r;
	printf("enter the amount in paisa=");
	scanf("%d",&p);
	printf("%dpaisa=",p);
	r=p/100;
	p=p%100;
	printf(" %d rupees and %d paisa",r,p);
	return 0;
}

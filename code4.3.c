#include<stdio.h>
#include<math.h>
int main()
{
	int a,f,l,sum,dig;
	printf("enter six digit number:");
	scanf("%d",&a);
	l=a%10;
	dig=(long)(log10(a));
//	dig=2*dig;
	f=(int)(a/pow(10,dig));
	sum=f+l;
	printf("sum of first and last digits are:%d and dig is   : %d\n",sum,dig);
	return 0;
}

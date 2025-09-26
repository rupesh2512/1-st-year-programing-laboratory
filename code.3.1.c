#include<stdio.h>
int main()
{
	int sp,bp,mp,discount,p;
	printf("enter bp=");
	scanf("%d",&bp);
	printf("enter market price=");
	scanf("%d",&mp);
	printf("discount =");
	scanf("%d",&discount);
	sp=mp-mp/100*discount;
	p=(sp-bp)*100/bp;
	if(p > 0)
	{
	printf("profit=%d \n profit percent=%d",sp-bp,p);
	}
	else if (p<0)
	{
		printf("loss=%d \n loss percent=%d",(bp-sp),-p);
	}
	return 0;
}

#include<stdio.h>
void swap(int* a,int* b)
{
	int t;
	t=*a;
	*a=*b;
	*b=t;
}
int main()
{
	int c,d;
	printf("enter two num");
	scanf("%d%d",&c,&d);
	swap(&c,&d);
	printf("a=%d and b=%d ",c,d);
	return 0;
}


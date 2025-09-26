#include<stdio.h>
int main()
{
	int a=1,n,d=0;
	printf("enter the value of n:");
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		d=d+a;
		printf("%d \n",d);
		a=a*2;
	}
	return 0;


}

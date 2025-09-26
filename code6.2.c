#include<stdio.h>
int main()
{
	int n,i;
	printf("enter the value upto which you want to print ");
	scanf("%d",&n);
	for (i=0; i<=n; i+=5){
		printf("%d\t",i);
	}
	return 0;
}

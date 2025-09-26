#include<stdio.h>
int main()
{
	int a,n;
	printf("enter the values of n:\n");
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++)
		printf("%d ",j);
		printf("\n");
	}
	printf("\n");
	return 0;
}

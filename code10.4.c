#include<stdio.h>
int main()
{
	int n;
	printf("enter the value of n");
	scanf("%d",&n);
	int a[n];
	for (int i=0;i<n;i++){
		printf("enter %d th number",i+1);
		scanf("%d",&a[i]);
	}
	for(int i=(n-1);i>=0;i--)
	{
		printf("%d\n",a[i]);
	}
	return 0;
}


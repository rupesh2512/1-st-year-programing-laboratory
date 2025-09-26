#include<stdio.h>
int main()
{
	int sum=0,n;
	printf("enter array size");
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
		sum=sum+a[i];
	}
	printf("sum is %d\n",sum);
}



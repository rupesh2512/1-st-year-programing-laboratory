#include<stdio.h>
int sum(int a[],int n)
{
	int t=0;
	for(int i=0;i<n;i++){
		t+=a[i];
	}
	return t;
}
int main()
{
	int n;
	printf("enter the size of the array");
	scanf("%d",&n);
	int a[n];
	for (int i=0;i<n;i++){
		printf("enter the values no %d :",i+1);
		scanf("%d",&a[i]);
	}
	printf("sum of elements are : %d\n",sum(a,n));
	return 0;
}



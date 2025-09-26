#include<stdio.h>
int main()
{
	int max,n;
	printf("enter the size of arry");
	scanf("%d",&n);
	int a[n];
	for( int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	max=a[0];
	for( int i=0;i<n;i++){
		if(max<a[i])
			max=a[i];
	}
			printf("%d is the largest",max);
		return 0;
}

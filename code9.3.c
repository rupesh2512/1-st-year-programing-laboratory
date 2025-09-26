#include<stdio.h>
int main()
{
	int n,sum=0;
	float avg=0.0;
	printf("enter the size of the arry");
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
		sum+=a[i];
	}
	avg=(float)sum/(float)n;
	printf("average is %f",avg);
	return 0;
}

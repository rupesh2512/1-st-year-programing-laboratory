#include<stdio.h>
int main()
{
	int n,i,sum=0,k=1;
	printf("enter the value of n:");
	scanf("%d",&n);
	printf(" sum of these series is: ");
	for(i=1;i<=n;i++){
	        for(int j=1;j<=i;j++)	
		k=k*i;
		sum+=k;
		k=1;
		printf("+ %d^%d",i,i);
			}
		printf("= %d \n",sum);
	return 0;
}

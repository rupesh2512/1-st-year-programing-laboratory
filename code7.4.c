#include<stdio.h>
int main()
{
	int a=1,b=3,n,c;
	printf("enter the value:");
	scanf("%d",&n);
	if(n==0){
		printf("enter a valid number");
	}
	else
	for (int i=0;i<n;i++){
		printf("%d\n",a);
		c=a+b;
		a=b;
		b=c;

	}
	return 0;
}

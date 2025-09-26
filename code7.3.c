#include<stdio.h>
int main()
{
	int a,c=0,i,n;
	printf("enter any number to check :");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		if (n%i==0){
	c=c+1;
		}}
	if (c==2)
		printf("%d is a prime number\n",n);
	else
		printf("%d is not a prime number\n",n);
	return 0;
}

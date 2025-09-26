#include<stdio.h>
int main()
{
	int n,a=0,b=1,i,c=0;
	printf("enter the value of n : ");
	scanf("%d",&n);
	if (n==0){
		printf("wrong input\n");
	}
	else
	printf("favionic series of %d are\n",n);
	for (int i =0; i<=(n-1); i++){
		printf("%d\n",a);
	  c=a+b;
	  a=b;
	  b=c;
	}
	return 0;
}


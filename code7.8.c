#include<stdio.h>
int main()
{
	int a=0,b=1,d=1,c,n;
	printf ("enter the number upto which you want to run it:\n");
	scanf("%d",&n);
	for (int i=0;i<=n;i++){
		printf("required series is : %d \n",a);
		c=a+b+d;
	        a=b;
		b=d;
		d=c;
	}
	return 0;
}

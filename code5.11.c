#include<stdio.h>
int main()
{
	int a,b;
	printf("enter the enteger");
	scanf("%d",&a);
	b=a%2;
	switch(b){
		case 2: printf("given value is an odd number");
			break;
		case 1: printf("given value is an even number");
			break;
		default:printf("it is not an integer.\n some error isn there.");
	}
	return 0;
}

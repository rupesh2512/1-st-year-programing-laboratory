#include <stdio.h>
int factorial(int a){
	int fact=1;
	for(int i=a;i>1;i--){
		fact=fact*i;
	}
	return fact;
}
int main()
{
	int a,b;
	printf("enter the vlue of A for which factorial is to be find ");
	scanf("%d",&a);
	printf("factoral of %d id %d\n",a,factorial(a));
	return 0;
}



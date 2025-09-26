#include <stdio.h>
int main()
{
	int n;
	printf("enter the number for which you want to find factor:  ");
	scanf("%d",&n);
	if (n>0){
		printf("factors of %d is \n",n);
		for(int i=1;i<=n;i++){
			if (n%i==0){
				printf("%d\t ",i);
			}
		}
	}
		else printf(" a valid number\n");
	return 0;
}


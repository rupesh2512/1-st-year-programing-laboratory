#include<stdio.h>
int prime(int a){
	int k=0;
	for(int i=1;i<a;i++){
		if(a%i==0){
			k++;
	}
	}
		return k;
}
int main()
{
	int a,k;
	printf("enter the value of a");
	scanf("%d",&a);
	k=prime(a);
		if (k==1){
		                printf("%d is prime number\n",a);
				        }
	        else
			                printf("%d is not a prime \n",a);
	return 0;
}

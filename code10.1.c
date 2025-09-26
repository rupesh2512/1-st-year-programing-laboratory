#include<stdio.h>
int main()
{
	int n,b;
       	printf("enter how many number");
	scanf("%d",&n);
       	int a[n];
	printf("enter %d numbers",n);
	for(int i=0;i<n;i++){
		printf("enter %d number:",i+1);
		scanf("%d",&a[i]);
       	}
	for(int i=0;i<n;i++){
		for(int j=i+1;j<n;j++){
			if(a[i]>a[j]){
			b=a[i];
		       	a[i]=a[j];
			a[j]=b;
	       	}
		}
	}
	printf("assending order of given array is\n");
	for(int i=0;i<n;i++){
	printf("%d\t",a[i]);
	}
	printf("\n");
	return 0;
}

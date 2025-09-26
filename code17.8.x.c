#include<stdio.h>
#include<stdlib.h>
int main()
{
	int *ptr,n,m;
	printf("enter size of memory");
	scanf("%d",&n);
	ptr=(int*)(calloc(n,sizeof(int)));
	for(int i=0;i<n;i++){
		scanf("%d",(ptr+i));
	}
	printf("before allocation");
	for(int i=0;i<n;i++){
		printf("%d",*ptr+i);
	}
	printf("enter how much memory u want to increase");
	scanf("%d",&m);
	ptr=(int*)(realloc(ptr,m*sizeof(int)));
	for(int i=n;i<n+m;i++){
		scanf("%d",ptr+i);
	}
	for(int i=0;i<n+m;i++){
		printf("%d ",*(ptr+i));
	}
	free(ptr);
	return 0;
}



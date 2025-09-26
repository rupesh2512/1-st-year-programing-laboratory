#include<stdio.h>
#include<stdlib.h>
int main()
{
	int *ptr,n,m;
	printf("enetr size of memory ");
	scanf("%d",&n);
	ptr=(int*)calloc(n,sizeof(int));
	for(int i=0;i<n;i++){
		printf("enter element no :%d : ",(i+1));
		scanf("%d",ptr+i);
	}
	printf("enter how much u want to reallocate memory ");
	scanf("%d",&m);
	ptr=(int*)realloc(ptr,m*sizeof(int));
	for (int i=0;i<m;i++){
		printf("enter element no:%d : ",(n+i+1));
		scanf("%d",(ptr+n+i));
	}
	printf("entered element of array is \n");
	for (int i=0;i<m+n;i++){
	printf("%d \t",*(ptr+i));
	}
	free(ptr);
	return 0;
}



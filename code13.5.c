#include <stdio.h>
int SWAP(int a,int b[a])
{
	int l;
	l=b[0];
	b[0]=b[a-1];
	b[a-1]=l;
	printf("after swaping");
	for(int i=0;i<a;i++){
	printf("\n%d\n ",b[i]);
	}
	return 0;
}
int main()
{
	int n;
	printf("enter the size of array");
	scanf("%d",&n);
	int arr[n];
	printf("enter the element");
	for (int i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	SWAP(n,arr);
	return 0;
}

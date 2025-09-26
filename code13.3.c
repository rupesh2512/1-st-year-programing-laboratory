#include <stdio.h>
int largest(int a,int c[a])
{
	int l=c[0];
	for(int i=0;i<a;i++){
		if(l<c[i]){
			l=c[i];
		}
	}
	printf("largest number is %d ",l);
	return 0;
}
int smallest(int a,int b[a])
{
	int l=b[0];
	for(int i=0;i<a;i++){
		if(l>b[i]){
			l=b[i];
		}
	}
	printf("\nsmallest number is %d\n",l);
	return 0;
}
int main()
{
	int n;
	printf("enter thr size of array:");
	scanf("%d",&n);
	int j[n];
	for(int i=0;i<n;i++){
		printf("enter element crosponding to %d: ",i+1);
		scanf("%d",&j[i]);
	}
	smallest(n,j);
	largest(n,j);
	return 0;
}

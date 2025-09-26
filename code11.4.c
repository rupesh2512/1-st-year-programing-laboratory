#include<stdio.h>
int main()
{
	int i,j,n,m;
	printf("enter the valu of n\n");
	scanf("%d",&m);
	printf("enter the value of m\n");
	scanf("%d",&n);
	int a[m][n];
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			printf("enter the value of a[%d][%d]",i+1,j+1);
			scanf("%d",&a[i][j]);
		}
	}
	


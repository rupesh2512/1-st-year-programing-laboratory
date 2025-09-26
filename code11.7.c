#include<stdio.h>
int main()
{
	int m,s=0,n,i,j;
	printf("enter the value of rows and column :");
	scanf("%d%d",&m,&n);
	int a[m][n];
	if (m==n){
	for (i=0;i<m;i++){
		for(j=0;j<n;j++){
			printf("enter the element no [%d][%d]: ",i+1,j+1);
			scanf("%d",&a[i][j]);
		}
	}
	for(i=0;i<m;i++){
		for(j=0;j<m;j++){
			if(i==j){
				s+=a[i][j];
			}
		}
	}
	printf("\nsum of diagonal element is %d \n",s);
	}
	else 
		printf("given rows and columns are not of a square matrix\n");
	return 0;
}

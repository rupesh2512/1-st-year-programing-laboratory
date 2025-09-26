#include<stdio.h>
int largest(int n,int m,int a[n][m])
{
	int max=a[0][0];
	for (int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			if(max<a[i][j])
				max=a[i][j];
		}
	}
	return max;
}
int smallest(int n,int m,int b[n][m])
{
	int min=b[0][0];
	for (int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			if(min>b[i][j]){
				min=b[i][j];
				}
				}
	}
	return min;
}
int main()
{
int p,q;
printf("enter the size of the array");
		scanf("%d%d",&p,&q);
		int c[p][q];
		for(int i=0;i<p;i++){
		for(int j=0;j<q;j++){
		printf("enter element no[%d][%d]",i+1,j+1);
		scanf("%d",&c[i][j]);
				}
				}
		printf("sum of smallest and largest element of matrix is %d",smallest(p,q,c)+largest(p,q,c));
		return 0;
		}


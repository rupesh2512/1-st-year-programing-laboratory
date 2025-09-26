#include <stdio.h>
int addmatrix(int a,int b,int p[a][b],int q[a][b])
{
	int r[a][b];
	for (int i=0;i<a;i++){
		for(int j=0;j<b;j++){
			r[i][j]=p[i][j]+q[i][j];
		}
	}
	for(int i=0;i<a;i++){
		for(int j=0;j<b;j++){
			printf("%d ",r[i][j]);
		}
		printf("\n");
	}
	return 0;
}
int main()
{
	int n,m,j,k;
	printf("enter the size of matrix for first matrix: ");
	scanf("%d%d",&n,&m);
	printf("enter the size of second matrix :");
	scanf("%d%d",&j,&k);
	int e[n][m];
	int f[j][k];
	if (n==j && m==k){
		printf("enter the element for first matrix.");
		for(int i=0;i<n;i++){
			for (int j=0;j<m;j++){
				printf("enter the value for element [%d][%d]",i+1,j+1);
				scanf("%d",&e[i][j]);
			}
		}
		printf("enter the element for second matrix");
		for (int i=0;i<j;i++){
			for (int h=0;h<k;h++){
				printf("enter the element no [%d][%d]",i+1,h+1);
				scanf("%d",&f[i][h]);
			}
		}
	}
	addmatrix(n,m,e,f);
	if(n!=j && m!=k)
		printf("addition cant be performed because order is not equall");
	return 0;
}

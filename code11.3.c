#include<stdio.h>
int main()
{
	int i,j,n,m,o,p;
	printf("enter the rows and column of 1st matrix\n");
	scanf("%d %d",&n,&m);
	printf("enter rows and column of second matrix \n");
	scanf("%d %d",&o,&p);
	int a[n][m];
	int b[o][p];
	int c[n][p];
	if(m==o){
		printf("enter the element of 1st matrix");
		for(i=0;i<n;i++){
			for(j=0;j<m;j++){
				scanf("%d",&a[i][j]);
			}
		}
		printf("enter the value of second matrix");
		for(i=0;i<o;i++){
			for(j=0;j<p;j++){
				scanf("%d",&b[i][j]);
			}
		}
		for(i=0;i<n;i++){
			for(j=0;j<o;j++){
				c[i][j]=0;
				for(int k=0;k<m;k++){
					c[i][j]+=a[i][j]*b[i][j];
				}
			}
		}
		printf("\nmultiplication of matrix A:\n");
		for(i=0;i<n;i++){
			for(j=0;j<m;j++){
				printf("%d ",a[i][j]);
			}
			printf("\n");
		}
		printf("\n and matrix B \n");
		for(i=0;i<o;i++){
			for(j=0;j<p;j++){
				printf("%d ",b[i][j]);
			}
			printf("\n");
		}
		printf("is\n");
		for(i=0;i<n;i++){
			for(j=0;j<p;j++){
				printf("%d  ",c[i][j]);
			}
			printf("\n");
			

		}
	}
		else
			printf("\n multiplication can't be done take some other matrix");
		return 0;
}




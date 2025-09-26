#include <stdio.h>
int main()
{
	int i,k=0,j,n,m,o,p;
	printf("enter the rows and columns of first matrix :\n");
	scanf("%d %d",&m,&n);
	printf("enter the rows and columns of second matrix:\n");
	scanf("%d %d",&o,&p);
	int a[m][n];
	int b[o][p];
	if ((m==o)&&(n==p)){
		printf("enter the element of first matrix\n");
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			printf("enter the value in a[%d][%d]",(i+1),(j+1));
			scanf("%d",&a[i][j]);
		}
	}
	printf("enter the element of second matrix\n");
	for(i=0;i<o;i++){
		for(j=0;j<p;j++){
			printf("enter the value inb[%d][%d]",(i+1),(j+1));
			scanf("%d",&b[i][j]);
		}
	}
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			if (a[i][j]==b[i][j]){
				k++;
			}
		}
	}
			if (k==(m*n)){
				printf("entered matrix is equall matrix\n");
			}
			else 
				printf("entered matrix is not a equall matrix.\nsince %d elements are not equall\n",((m*n)-k));
		}
	else printf("enter matrix is not equall matrix\nsince its order is not equall\n");
	return 0;
}

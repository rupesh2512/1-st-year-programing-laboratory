#include<stdio.h>
int main()
{
	int i,j,c=0,k=0,m,n,x;
	printf("enter the dimension of matrix");
	scanf("%d%d",&m,&n);
	int a[m][n];
	if(m==n){
	printf("enter the element of matrix\n");
	for(i=0;i<m;i++){
		for(j=0;j<m;j++){
			printf("enter the elemrnt a[%d][%d]",i+1,j+1);
			scanf("%d",&a[i][j]);
		}
	}
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			if(i!=j){
				if(a[i][j]==0){
					k++;
				}
			}
		}
	}
	for (i=0;i<m;i++){
		for(j=0;j<n;j++){
				if(a[i][j]==1){
					c++;
			}
		}
	}
	x=(m*n)-m;
	if((c==m) && k==x){
		printf("entered matrix is identity matrix %d %d \n",k,c);
	}
	else {
		printf("entered matrix is not a identity matrix %d  %d \n",k,c);
	}
	}
	else{
		printf("entered dimensions of the matrix are not square matrix\n");
	}
	return 0;
}


#include <stdio.h>
int sum(int d,int c,int b[d][c])
{
	int sum=0;
	for(int i=0;i<d;i++){
		for(int j=0;j<c;j++){
			if(i==j){
			sum+=b[i][j];
			}
		}
	}
	printf("sum is %d",sum);
	return 0;
}
int main()
{
	int m,n;
	printf("enter the size of the array :");
	scanf("%d%d",&m,&n);
	int a[m][n];
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			printf("enter the element no [%d][%d]",i+1,j+1);
			scanf("%d",&a[i][j]);
		}
	}
	sum(m,n,a);
	return 0;
}

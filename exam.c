#include<stdio.h>
int main()
{
int n,m,h=0,k=0;
printf("enter the value of m for which you want to form matrix:");
	scanf("%d",&n);
	printf("enter the value of n:");
	scanf("%d",&m);
	int a[n][m];
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			printf("enter the value of a[%d][%d]",i,j);
			scanf("%d",&a[i][j]);
		}
	}
	for (int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			if (a[i][j]%2 == 0)
			{
				h++;
			}
			else
				k++;
		}
	}
			printf("count of even id %d\n",h);
			printf("count of odd integer %d\n",k);
	return 0;
}

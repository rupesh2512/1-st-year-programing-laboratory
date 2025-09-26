#include<stdio.h>
int main()
{
	int n,m;
	printf("enter no of cities");
	scanf("%d",&n);
	printf("enter no of days");
	scanf("%d",&m);
	int a[n][m];
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			printf("enter the temperature on %d city %d day ",i+1,j+1);
			scanf("%d",&a[i][j]);
		}
	}
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
	printf("city %d,day %d = %d \n",i+1,j+1,a[i][j]);
		}
	}
	return 0;
}

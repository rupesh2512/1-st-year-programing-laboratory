#include <stdio.h>
int main()
{
	int m,n;
	printf("enter the value of n");
	scanf("%d",&n);
	printf("enter the value of m");
	scanf("%d",&m);
	int a[n][m];
	int transpose[n][m];
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			printf("enter the element no[%d][%d] : ",i+1,j+1);
			scanf("%d",&a[i][j]);
		}
	}
	printf("entered matrix is \n");
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			printf("%d ",a[i][j]);
		}
		printf("\n");
	}
	for (int i = 0; i < n; ++i){
        for (int j = 0; j < m; ++j) {
              transpose[j][i] = a[i][j];
                    }
	}
	printf("\ntranspose of given matrix is \n");
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			printf("%d ",transpose[i][j]);
		}
		printf("\n");
	}
	return 0;
}

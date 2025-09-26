#include <stdio.h>
int main()
{
	int i,j;
	float a[2][2];
	float b[2][2];
	printf("enter the elements of matrix 1:\n");
	for(i=0;i<2;i++){
		for(j=0;j<2;j++){
			scanf("%f",&a[i][j]);
		}
	}
	printf("enter the elements of 2nd matrix\n");
	for(i=0;i<2;i++){
		for(j=0;j<2;j++){
			scanf("%f",&b[i][j]);
		}
	}
	for(i=0;i<2;i++){
		for(j=0;j<2;j++){
			printf("%2f  ",a[i][j]+b[i][j]);
		}
		printf("\n");
	}
	return 0;
}

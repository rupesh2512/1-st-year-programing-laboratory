#include<stdio.h>
#include<stdlib.h>
int main()
{
	float *ptr,n,max=0,sum;
	printf("enter the size of memory");
	scanf("%f",&n);
	ptr=(float*)calloc(n,sizeof(float));
	for(int i=0;i<n;i++){
		scanf("%f",(ptr+i));
	}
	for ( int i=0;i<n;i++){
		printf("%f  ",*(ptr+i));
	}
	for (int i=0;i<n;i++){
		if(*(ptr+i)>max){
			max=*(ptr+i);
		}
	}
	printf("\nmax is %.2f    %.2f",max,n);
	free(ptr);
	return 0;
}


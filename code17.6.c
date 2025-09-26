#include <stdio.h>
int sh(int *p,int n)
{
	int t;
	for(int i=0;i<n;i++){
		for (int j=i+1;j<n;j++){
			if(*(p+i)>*(p+j)){
				t=*(p+i);
				*(p+i)=*(p+j);
				*(p+j)=t;
			}
		}
	}
	return 0;
}

int main()
{
	int n;
	printf("enter the size of an array");
	scanf("%d",&n);
	int arr[n];
	printf("enter element to the array");
	for (int i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	sh(arr,n);
	printf("after shorting array ");
	for (int i=0;i<n;i++){
		printf("%d \n",arr[i]);
	}
	return 0;
}




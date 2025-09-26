#include <stdio.h>
int select(int a,int b[a])
{
	int l=0;
	for(int i=0;i<a;i++){
		for(int j=i+1;j<a;j++){
			if(b[i]>b[j]){
				l=b[i];
				b[i]=b[j];
				b[j]=l;
			}
		}
	}
	printf("second largest number of given array is %d \n",b[a-2]);
	return 0;
}
int main()
{
	int n;
	printf("enter the size if the array: ");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("enter the element crosponding to %d: ",i+1);
		scanf("%d",&arr[i]);
	}
	select(n,arr);
	return 0;
}



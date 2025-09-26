#include <stdio.h>
int main()
{
	int n,k=0;
	printf("enter number of number to be stored\n");
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++){
		printf("enter %dst element: \n",i+1);
		scanf("%d",&a[i]);
	}
	printf("te resultant of given problems are\n");
	for(int i=0;i<n;i++){
		k=0;
		for(int j=0;j<n;j++){
			if(i!=j){
			if(a[i]==a[j]){
				k+=1;
			}	}
		}
		if(k==0){
	printf("%d\n",a[i]);
	}
}	
	return 0;
}



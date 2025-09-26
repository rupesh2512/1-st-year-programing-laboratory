#include<stdio.h>
int main()
{
	int n,b,i,l1=0,l2=0,c,j,sum=0;
	printf("enter array size");
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++){
		printf("enter array element no %d :",(i+1));
		scanf("%d",&a[i]);
	}
	printf("enter sum\n");
	scanf("%d",&b);
	for(i=0;i<n;i++){
		for(int j=0;j<n;j++){
			sum+=a[j];
			if (b==sum){
				l1=i;
				l2=j;
				c++;
			}
		}
		sum=0;
	}
		if(c==0)
			printf("sum found between and including %dand %d\n",i,j);
		else
	printf("sum found between and including %d and %d \n",l1,l2);
	return 0;
}


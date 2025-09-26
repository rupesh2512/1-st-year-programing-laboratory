#include<stdio.h>
struct std{
	int km;
	int me;
};
int main()
{
	struct std s[2];
	int n,m,k=0,sum=0,summ=0;
	for(int i=0;i<2;i++){
	printf("enter distance in kilometer ");
	scanf("%d",&s[i].km);
	printf("enter distance in meter 0f %d",i+1);
	scanf("%d",&s[i].me);
	}
	for(int i=0;i<2;i++){
		sum+=s[i].km;
		summ+=s[i].me;
	}
	if(summ>1000){
		k++;
		summ=summ-1000;
	}
	printf("sum of distance is %d km and %d meter",(sum+k),summ);
	return 0;
}

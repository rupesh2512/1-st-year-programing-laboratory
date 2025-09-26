#include<stdio.h>
int main()
{
	char str[50];
	int m,n;
	printf("enter string");
	scanf("%[^\n]",str);
	printf("\nenter starting and end position:\n");
	scanf("%d%d",&m,&n);
	m=m+1;
	for(int i=m;i<=m+n;i++){
		printf("%c",str[i]);
	}
	printf("\n");
	return 0;
}

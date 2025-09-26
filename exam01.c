#include<stdio.h>
int main()
{
	char st[20];
	int x=0;
	printf("enter a string\n");
	scanf(" %[^\n]",st);
	int i=0;
	while (st[i]!='\0'){
		x++;
		i++;
	}
	for(int i=x;i>=0;i--){
		printf("%c",st[i]);
	}
	printf("\n");
	return 0;
}

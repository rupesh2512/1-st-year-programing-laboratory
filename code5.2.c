#include <stdio.h>
int main()
{
	char ch;
	printf("enter the alphabet you want :");
	scanf("%c",&ch);
	if (ch>='a' && ch<='z')
	{
		ch=ch-32;
		printf("the uppercase of entered alphabet is:%c",ch);
	}
	else
		printf("the entered alphabet is already in upper case :%c",ch);
	return 0;
}

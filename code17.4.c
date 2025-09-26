#include<stdio.h>
int main()
{
	char str[60];
	printf("enter a string");
	scanf("%[^\n]",str);
	char*p=str;
	int i=0;
	while(str[i]!='\0')
	{
		i++;
	}
	for (int j=1;j<=i;j++){
			printf("%c",*(p+i-j));
		}
		return 0;
}



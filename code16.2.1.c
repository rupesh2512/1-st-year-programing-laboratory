#include<stdio.h>
int main()
{
	char str[100];
	char s[100];
	int a=0;
	printf("enter a string\n");
	scanf("%[^\n]s",str);
	for(int i=0;str[i]!='\0';i++){
		if(str[i]==32){
			s[a]=str[i-1];
			a++;
		}
		if(str[i+1]=='\0')
		{
			s[a]=str[i];
			a++;
		}
	}
	for( int i=0;s[i]!='\0';i++)
        printf("%c",s[i]);
	return 0;
}


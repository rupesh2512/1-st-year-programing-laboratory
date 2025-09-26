#include<stdio.h>
int main()
{
	char str[100];
	printf("enter the string");
	scanf("%[^\n]",str);
	int i=0;
	while(str[i]==' '){
		i++;
	}
	int j=0;
	while(str[i]!='\0'){
		str[j]=str[i];
		j++;
		i++;
	}
	j=0;
	while(str[j]!='\0'){
		j++;
	}
	while(str[j]==' '&& j>0){
		str[j]='\0';
		j--;
	}
	printf("after  remove all leading and trailing spaces from a given string");
	for(int i=0;str[i];i++){
		printf("%c",str[i]);
	}
	return 0;
}

			


#include<stdio.h>
int main()
{
	char str[50];
	printf("enetr string");
	scanf("%[^\n]",str);
	int i=0;
	while(str[i]!='\0'){
		if(i==0||str[i-1]==' '){
			str[i]=str[i]-32;
		}
		i++;
	}
	printf("required ans is \n");
	for(int i=0;str[i]!='\0';i++){
		printf("%c",str[i]);
	}
	printf("\n");
	return 0;
}



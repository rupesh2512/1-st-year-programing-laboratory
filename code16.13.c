#include<stdio.h>
int main()
{
	char str[50];
	int a=0,d=0;
	printf("enter string");
	scanf("%[^\n]",str);
	int i=0,s=0;
	while(str[i]!='\0'){
		if(str[i]=='@'){
			a++;
		}
		if(str[i]=='.'){
			d++;
		}
		if(str[i]==' '){
			s++;
		}
		i++;
	}
	if (a==1 && d>=1&&s==0){
		printf("it is valid email addrsee");
	}
	else{ printf("it is not a valid email");}
	return 0;
}

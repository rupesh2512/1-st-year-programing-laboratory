#include<stdio.h>
int main()
{
	char str[100];
	printf("enter a string");
	scanf("%[^\n]",str);
	int i=0,new=0,sp=0,v=0,c=0;
	while(str[i]!='\0'){
		if(str[i]==' '){
			sp++;
		}
		if((str[i]>='a'||str[i]>='A')&&(str[i]<='Z'||str[i]<='z')){
			c++;
		}
		if(str[i]=='\n'){
			new++;
		}
		i++;
	}
	printf("total number of chracter : %d\n",c);
	printf("total number of words %d\n",sp);
	printf("total number of new line %d\n",new+1);
	return 0;
}


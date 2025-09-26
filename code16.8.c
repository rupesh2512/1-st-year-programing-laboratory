#include <stdio.h>
int find(char str1[],char a)
{
	int z=0;
	for(int i=0;str1[i]!='\0';i++){
		if(a==str1[i]){
		       z++;
		}
	}
	printf("%c=%d,\n",a,z);
	return 0;
}

int main()
{
	char str[100];
	printf("enter string\n");
	scanf("%[^\n]",str);
	int i=0,h=0,e=0,l=0,o=0,w=0,r=0,d=0;
	while(str[i]!='\0'){
		find(str,str[i]);
		i++;
	}
	return 0;
}


#include<stdio.h>
int main()
{
	char str[100];
	int a=0,b=0;
	printf("enter a string\n");
	scanf("%[^\n]",str);
	int i=0;
	while(str[i]!='\0'){
			a++;
			i++;
		}
	printf("%d is length\n",a);
       	i=0;
	while(str[i]!='\0'){
		if(str[i]!=str[a-1]){
			b=1;
		}
			i++;
			a--;
	}
	if(b==0){
		printf("\n enter string is a paladrom ");
	}
	else{ printf("not a paladrom");}
	return 0;
}







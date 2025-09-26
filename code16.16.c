#include<stdio.h>
int main()
{
	char str[30];
	printf("enter character ");
	scanf("%[^\n]",str);
	int i=0;
	while(str[i]!=0){
		for(int j=i+1;str[j]!='\0';j++){
			if(str[i]==str[j]){
				str[i]=str


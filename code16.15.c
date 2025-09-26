#include<stdio.h>
int main()
{
	char str[30];
	printf("enter string");
	scanf("%[^\n]",str);
	int i=0,j=0;
	while(str[i]!='\0'){
		if(str[i]==str[i+1]){
			i++;
		}
		else{
			str[j]=str[i];
			i++;
			j++;
		}
	}
	printf("\n");
	for(int k=0;k<j;k++){
		printf("%c",str[k]);
	}
	return 0;
}


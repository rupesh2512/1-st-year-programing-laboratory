#include<stdio.h>
int main()
{
	char str[50],str2[50];
	printf("enter the string");
	scanf("%[^\n]",str);
	getchar();
	printf("enter the string 2");
	scanf("%[^\n]",str2);
	int i=0,k=0;
	while(str[i]!='\0'){
		for(int j=0;str[j]!='\0';j++){
			if (str[i]==str2[j]){
				k++;
			}
		}
		i++;
	}
	if(k==i){
		printf("entred string is anagrams\n");
	}
	else{printf("entered strings are not a angrams\n ");
	}
	return 0;
}

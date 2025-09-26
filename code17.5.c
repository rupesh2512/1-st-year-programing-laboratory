#include<stdio.h>
int main()
{
        char str[100];
        printf("enter a string");
        scanf("%[^\n]",str);
	char *p;
	p=str;
        int i=0,sp=0,v=0,c=0;
        while(*(p+i)!='\0'){
                if(*(p+i)=='a'||*(p+i)=='A'||*(p+i)=='e'||*(p+i)=='E'||*(p+i)=='O'||*(p+i)=='o'||*(p+i)=='i'||*(p+i)=='I'||*(p+i)=='u'||*(p+i)=='U'){
                        v++;
		}
                if((*(p+i)>='a'||*(p+i)>='A')&&(*(p+i)<='Z'||*(p+i)<='z')){
                        c++;
                }
                     i++;
        }
        printf("total number of chracter : %d\n",c);
        printf("total number of vowel : %d\n",v);
        printf("total number of conconent %d\n",(c-v));

        return 0;
}

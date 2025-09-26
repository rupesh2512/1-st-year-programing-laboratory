#include<stdio.h>
union abc{
	char a;
	int b;
	double c;
}
int main()
{
	union abc s1;
	printf("enter values one by one\nenter character ");
	scanf("%c",&s1.a);
	printf("enter integer ");
	scanf("%d",&s1.b);
	printf("enter double");
	scanf("%f",s1.c);

#include<stdio.h>
struct st{
	int roll;
	char nam[10];
	char gen;
	int marks;
};
int main()
{
	struct st s1;
	printf("enter the student info");
	printf("\nenter name\n");
	scanf("%[^\n]",s1.nam);
	printf("enter roll\n");
	scanf("%d",&s1.roll);
	printf("enter gender");
	scanf(" %c",&s1.gen);
	printf("enter marks");
	scanf("%d",&s1.marks);
	printf(" student name is %s\nroll no : %d\ngender %c\n marks %d\n",s1.nam,s1.roll,s1.gen,s1.marks);
	return 0;
}

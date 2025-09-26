#include<stdio.h>
struct emp{
	char nam[15];
	char gender;
	char deg[15];
	char dep[15];
	int sal;
};
int main()
{
	int n;
	printf("enter number of employ");
	scanf("%d",&n);
	struct emp s[n];
	printf("enter information of employ\n");
	for(int i=0;i<n;i++)
	{
		printf("enter name of employ\n");
		scanf(" %[^\n]",s[i].nam);
		printf("enter gender of employee\n");
		scanf(" %c",&s[i].gender);
		printf("Enter employee designation");
		scanf(" %[^\n]",s[i].deg);
		printf("enter employee department \n");
		scanf(" %[^\n]",s[i].dep);
		printf("Enter employee basic pay:\n");
		scanf(" %d",&s[i].sal);
	}
printf("details of employee\n");
for(int i=0;i<n;i++)
{
	int hr=0,da=0,gp=0;
	hr=s[i].sal*(0.25);
	da=s[i].sal*0.75;
	gp=s[i].sal+da+hr;
	printf("name : %s\nGender : %c\nDesignation : %s\nDepartment: %s\nBasic Pay : %d\nGross Pay %d\n",s[i].nam,s[i].gender,s[i].deg,s[i].dep,s[i].sal,gp);
}
return 0;
}

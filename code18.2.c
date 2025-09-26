#include<stdio.h>
struct st{
	char nam[10];
	char gend;
	int roll;
	int marks[10];
};
int main()
{
	int n,m,x,z;
	printf("enter the no of student :");
	scanf("%d",&n);
	struct st sl[n];
	for(int i=0;i<n;i++){
		printf("\nenter the info of %d student\nenter name ",i+1);
		scanf(" %[^\n]",sl[i].nam);
		printf(" enter roll: \n");
		scanf("%d",&sl[i].roll);
		printf("enter gender \n");
		scanf(" %c",&sl[i].gend);
		printf("enter marks of student\nenter no of subject sudent have \n");
		scanf("%d",&m);
		for(int j=0;j<m;j++){
			printf("enter mark of sub no %d :",j+1);
			scanf("%d",&sl[i].marks[j]);
		}
	}
	int sum[n],k;
	for (int i=0;i<n;i++)
	{
		for(int j=0;j<m;j++)
		{
			sum[i]+=sl[i].marks[j];
		}
	}
	printf("enter the sub no to check");
	scanf("%d",&x);
	printf("entered info of students is \n");
	for(int i=0;i<n;i++){
	printf("Name of student is - %s\nroll- %d\ngender- %c\nmarks of subjects are \n",sl[i].nam,sl[i].roll,sl[i].gend);
	for (int j=0;j<m;j++){
		printf("marks in subject %d : %d\n",(j+1),sl[i].marks[j]);
		if (sl[i].marks[j]<40){
			sum[i]=sl[i].marks[j];
			k++;
		}
	}
	printf("sum of marks is %d \n",sum[i]);
	printf("student is fail in %d subjects \n",k);
	k=0;
	}
       	for(int i=0;i<n;i++){
                if(sl[i].marks[x-1]<40){
                        z++;
                }
	}
	printf("%d student failed in subject %d \n",z,x);
	return 0;
}

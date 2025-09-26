#include<stdio.h>
int main()
{
	int tm;
	printf("enter the total mark aquired by the student of kiit university: ");
	scanf("%d",&tm);
	if (tm >= 90){
		printf("student get 'o'grade");
	}
	else if (tm >= 80){
		printf("student secured 'E'grade");}
	else if (tm>= 70){
		printf("student secured 'G' grade");
	}
	else if (tm >= 60){
		printf("student secured 'A' grade");
	}
	else if (tm >= 50){
	       printf("student secured 'B' grade ");
	}
	else if (tm >= 40){
		printf("student secured 'C'grade");
	}
	else printf("student 'F' failed");
	return 0;
}

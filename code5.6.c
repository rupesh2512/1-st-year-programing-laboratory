#include <stdio.h>
int main()
{
	int total,tm;
	printf("enter the total mark scored by student: ");
	scanf("%d",&total);
	tm=total/10;
	switch(tm)
	{
		case 9: printf("student secured 'O'grade");
			break;
		case 8: printf("student secured 'E'grade");
			break;
		case 7: printf(" student secured 'A'grade");
			break;
		case 6: printf("student secured 'B'grade");
			break;
		case 5: printf("student secured 'C' grade");
			break;
		case 4: printf("student secured 'D' grade");
			break;
		default:printf("student failed");
	}
			return 0;
}


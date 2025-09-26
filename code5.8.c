#include <stdio.h>
int main()
{
	int d;
	printf("enter weekday no\n:");
	scanf("%d",&d);
	switch(d){
		case 0: printf("This is sunday");
			break;
		case 1: printf("This is Monday");
			break;
		case 2: printf("This id Tuesday");
			break;
		case 3: printf("This is Wednesday");
			break;
		case 4: printf("This is thrusday");
			break;
		case 5: printf("this is friday");
			break;
		case 6: printf("this is saturday");
			break;
		default: printf("Enter value week day number");
	}
	return 0;
}

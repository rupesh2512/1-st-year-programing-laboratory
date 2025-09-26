#include <stdio.h>
int main()
{
        int year;
        printf("enter the    year you want to know that is it a leap year or not:");
        scanf("%d",&year);
        if (year%4==0)
	       	printf("%d is a leap yearr",year);
        else
	       	printf("%d is   not a leap year",year);
        return 0;
}

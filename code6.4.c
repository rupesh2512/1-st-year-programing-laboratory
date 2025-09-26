#include <stdio.h>
int main()
{
       	int tn,num,sum=0,i;
       	printf("enter the number how much number you want to enter");
	scanf("%d",&tn);
       	printf("Enter %d different numbers:\n", tn);
       	for ( i = 1; i <= tn; i++) {
		printf("Enter number %d: ", i);
	      	scanf("%d",&num);
	       	sum += num;
       	}
	        double average = (double)sum / tn;
	      	printf("Sum of the numbers: %d\n", sum);
	       	printf("Average of the numbers: %.2f\n", average);

       return 0;
}


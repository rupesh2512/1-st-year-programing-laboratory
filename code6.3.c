#include <stdio.h>
int main()
{
	 int n,i;
	 printf("Enter a positive integer: ");
	 scanf("%d", &n);
	 if (n > 0) {
              printf("Natural numbers from %d to 1:\n", n);

         for ( i = n; i >= 1; i--) {
            printf("  %d\t ", i);}
    } else {
        printf("Invalid input. Please enter a positive integer.\n");
    }

    return 0;
}


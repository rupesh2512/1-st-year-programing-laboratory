#include <stdio.h>

int main()
{
          int num1, num2, i, gcd, lcm;

            printf("Enter two numbers: ");
            scanf("%d %d", &num1, &num2);


                   i = 1;
		   
                 while (i <= num1 && i <= num2) {
                 if (num1 % i == 0 && num2 % i == 0) {
                 gcd = i;
                   }
                  i++;
                  }


                     lcm = (num1 * num2) / gcd;
                 printf("The GCD of %d and %d is %d.\n", num1, num2, gcd);
                 printf("The LCM of %d and %d is %d.\n", num1, num2, lcm);
                 return 0;
}


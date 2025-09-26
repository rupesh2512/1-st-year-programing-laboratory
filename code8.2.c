#include <stdio.h>
#include<math.h>
int main()
{
       float n,sum=0.0;
       printf("enter the value up to which you want to add it:\n");
       scanf("%f",&n);
       for(int i=1;i<=n;i++)
	       sum+=sqrt(i);
       printf("sum of roots upto n is %f \n",sum);
       return 0;
}

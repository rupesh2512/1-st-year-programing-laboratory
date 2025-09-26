#include <stdio.h>
int main()
{
	int num1,num2;
	char x;
	scanf("%c",&x);
	printf("enter two integers");
	scanf("%d%d",&num1,&num2);
	printf("enter your choice (a/s/d/m) \n A for add\n s for subtract\n D for division\n M for multiplication\n: ");
	switch(x){
	case 'a': printf("sum of entered number is :%d",num1+num2);
		break;
	case 's': printf("after subtracting numbers : %d",num1-num2);
		break;
	case 'm': printf("product of two number is : %d",num1*num2);
		break;
	case 'd':
		if (num2<=0){
			printf("cant divide");
		}
		else{ printf("required value id %f",(float)num1/num2);}
		break;
	default:printf("entered value is not correct \n or choosed wrong options");
	}

		return 0;
}

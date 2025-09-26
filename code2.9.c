#include<stdio.h>
int main()
{
	int p,total,sub_1,sub_2,sub_3,sub_4,sub_5,q;
	printf("enter mark of student");
	scanf("%d%d%d%d%d",&sub_1,&sub_2,&sub_3,&sub_4,&sub_5);
	total=sub_1+sub_2+sub_3+sub_4+sub_5;
	p=total*100/1000;
	q=total/5;
	printf("the percentage scored by student is=%d",p);
	printf("\nthe average mark scored by student is =%d\n",q);
	return 0;
}

#include <stdio.h>
int main()
{
	int m,p,c,tmits,tmimp;
	printf("enter the mark of maths ");
	scanf("%d",&m);
	printf("enter the mark of physics");
	scanf("%d",&p);
	printf("enter the mark of chemistry");
	scanf("%d",&c);
	tmits=p+m+c;
	tmimp=m+p;
	if ((m>=65)&&(p>=55)&&(c>=50)&&(tmits>=190)||(tmimp>=140)){
		printf("student quallify for admission in kiit university");
	}
	else{
	       	printf("student disquallify");
	}
	return 0;
}


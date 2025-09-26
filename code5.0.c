#include<stdio.h>
int main()
{
	int a,b,c,d,e,f;
	printf("enter the numbers ");
	scanf("%d%d%d%d%d%d",&a,&b,&c,&d,&e,&f);
	if ((a>b) && (a>c) && (a>d) && (a>e) && ( a>f) ){
		printf("%d is greater",a);}
	else if ((b>a)&& (b>c)&&(b>d)&&(b>e)&&(b>f)){
		printf("%d is greater",b);}
	else if ((c>a)&&(c>b)&&(c>d)&&(c>e)&&(c>f)){
		printf("%d is greater",c);} 
	else if ((d>a)&&(d>b)&&(d>c)&&(d>e)&&(d>f)){
		printf(" %d is greater",d);
	}
	else if ((e>a)&&(e>b)&&(e>c)&&(e>d)&&(e>f)) {
		printf(" %d is greater",e);
	}
	else if ((f>a)&&(f>b)&&(f>c)&&(f>d)&&(f>e)){
		printf("%d is greater",f);
	}
		return 0;
}

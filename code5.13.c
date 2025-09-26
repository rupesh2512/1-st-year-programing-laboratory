#include <stdio.h>
int main()
{
	int a,b,c;
	printf("enter length of all side of triangle ");
	scanf("%d%d%d",&a,&b,&c);
	if ((a>0) && (b>0) && (c>0)){
	if ((a+b>c)||(b+c>a)||(c+a>b)){
		if ((a == b) && (b == c)){
			printf("it is an equilatral triangle");
		}
		else if ((a==b)||(b==c)||(c==a)){
			printf("triangle is an isocellus triangle ");
		}
		else {
			printf("triangle is scalen");}
	          }
		else {
			printf("enter wrong input");
		}}
		else {
			printf("triangle doesnt exist");
		}
	return 0;
}

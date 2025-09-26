#include<stdio.h>
int main()
{
char ch;
printf("enter the character you want to check");
scanf("%c",&ch);
if ((ch>='a' && ch<='z') || (ch>='A' && ch<='Z')){

if (ch=='a' || ch=='A' || ch=='e' || ch=='E' || ch=='I' || ch=='i'| ch=='O' || ch=='o' || ch=='U' ||
ch=='u');
printf("nThe entered character %c is a vowel", ch);
else
printf("\nThe entered character %c is a consonat", ch);
}
else
printf("/nThe entered character %c is not an alphabet",ch);
return 0;
}



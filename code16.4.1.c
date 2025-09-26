#include<stdio.h>
#include<string.h>
int palindrome(char str[],int length)
{
        int i,j,a=1;
        for(i=0,j=length-1;i<j;i++,j--)
        {
                        if(str[i]!=str[j])
                        {
                                a=0;
                        }
        }
        return a;
}
int main()
{
        char str1[100];
        int b,l;
        printf("Enter the string: ");
        scanf("%s",str1);
        l=strlen(str1);
        b=palindrome(str1,l);
        if(b==0)
                printf("Not palindrome\n");
        else if(b==1)
                printf("Palindrome\n");
	return 0;
}


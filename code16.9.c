#include <stdio.h>
int main()
{
    char str[100];
    char m;
    printf("Enter string: ");
    scanf("%[^\n]", str);
    getchar();
    printf("enter which letter you want to change ");
    scanf("%c",&m);
    int i=0;
    while(str[i]!='\0') {
        if (str[i]==m && i>=2) {
            str[i]=str[i-2];
        }
        i++;
    }
    for (int j=0;str[j]!='\0';j++) {
        printf("%c", str[j]);
    }
    printf("\n");
    return 0;
}

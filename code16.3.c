#include <stdio.h>
int main()
{
    int i = 0;
    char str1[50], str2[50];
    printf("Enter string 1: ");
    scanf("%[^\n]%*c", str1); 
    printf("Enter string 2: ");
    scanf("%[^\n]%*c", str2); 
    while (str1[i] != '\0') {
        i++;
    }
    int h=i;
    for (int j = 0; str2[j] != '\0'; j++) {
        if (h < 49) {
            str1[h] = str2[j];
            h++;
        }
    }
    printf("Concatenated string: ");
    for (int k = 0; str1[k] != '\0'; k++) {
        printf("%c", str1[k]);
    }
    return 0;
}


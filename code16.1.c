#include <stdio.h>
int s(const char* st) {
    int l = 0;
    while (st[l]!='\0') {
        l++;
    }
    return l;
}
int main() {
    char Str[100];
    printf("Enter a string: ");
    scanf("%[^\n]s",Str);
    int l = s(Str);
    printf("Length of the string: %d\n", l);
    return 0;
}

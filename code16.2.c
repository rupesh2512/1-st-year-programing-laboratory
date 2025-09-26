#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main() {
    char sentence[100];
   printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);
    printf("Last character of each word in the sentence:\n");
    char* token = strtok(sentence, " ");
    while (token != NULL) {
        int length = strlen(token);
        if (length > 0) {
            char lastChar = tolower(token[length - 1]);
            printf("%c\n", lastChar);
        }
        token = strtok(NULL, " ");
    }
    return 0;
}

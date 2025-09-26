#include <stdio.h>
union ABC {
    char a;
    int b;
    double c;
};
int main(){
    union ABC abc;
    printf("Enter a character for 'a': ");
    scanf(" %c", &abc.a);
    printf("%c \n", abc.a);
    printf("Enter an integer for 'b': ");
    scanf(" %d", &abc.b);
    printf("%d\n",abc.b);
    printf("Enter a double for 'c': ");
    scanf(" %lf", &abc.c);
    printf("Entered double 'c': %lf\n", abc.c);
    printf("\nEnter values for 'a', 'b', and 'c' together:\n");
    printf("Enter a character for 'a': ");
    scanf(" %c", &abc.a);
    printf("Enter an integer for 'b': ");
    scanf(" %lf", &abc.c);
    printf("Enter a double for 'c': ");
    scanf(" %d", &abc.b);
    printf("\nValues of 'a', 'b', and 'c' after assigning together:\n");
    printf("a: %c\n", abc.a);
    printf("b: %lf\n", abc.c);
    printf("c: %d\n", abc.b);

    return 0;
}


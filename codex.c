#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c, r, imag,r1;
    int d;
    printf("Enter coefficients a, b, and c: ");
    scanf("%f %f %f", &a, &b, &c);
    d = b * b - 4 * a * c;

    switch (d) {
        case 0:
            printf("Roots are real and equal.\n");
            float root = -b / (2 * a);
            printf("Root: %f\n", root);
            break;
        default:
            if (d < 0) {
                printf("Roots are imaginary.\n");
                r = -b / (2 * a);
                imag = sqrt(-d) / (2 * a);
                printf("Root 1: %f + %fi\n", r, imag);
                printf("Root 2: %f - %fi\n", r, imag);}
	    else if (d>0){
		    printf("roots are real and unequal");
		    r1= (-b+sqrt(d))/(2*a);
		    r = (-b-sqrt(d))/(2*a);
		    printf("\nroots are r1:%f and: %f",r1,r);
            } else {
                printf("Insufficient data.\n");
            }
            break;
    }

    return 0;
}


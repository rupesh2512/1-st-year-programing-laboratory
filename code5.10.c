#include <stdio.h>
#include <math.h>
int main()
{
    float a,b,c,r,r1,imag;
    int d;
    printf("Enter coefficients a, b, and c: \n");
    scanf("%f %f %f", &a, &b, &c);
    d = ((b*b)- (4 * a * c));
    switch (d) {
        case 0:
            printf("Roots are real and equall.\n");
            float root1 = (-b + sqrt(d)) / (2 * a);
            float root2 = (-b - sqrt(d)) / (2 * a);
            printf("Root 1: %f\n", root1);
            printf("Root 2: %f\n", root2);
            break;
	default:
	    if (d>0){
		    printf(" roots are real and unequal\nl");
		    r1=(-b-sqrt(d)/(2*a));
		    r=(-b+sqrt(d)/(2*a));
		    printf("  roots are %f and %f ",r1,r);}
             else if(d<0){
		     printf("roots are imaginary\n");
			   r1=(-b/(2*a));
			   d=(-d);
			   imag=sqrt(d)/(2*a);
			   printf("roots are %f+ %fi \n",r1,imag);
			   printf("root 2 is %F-%fi",r1,imag);}
              else
	      { printf("insufficient data\n");}
		      break;
    }
    return 0;
}


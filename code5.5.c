#include <stdio.h>
#include <math.h>
int main()
{
        float a,b,c,D,imag,real,equall,i1,i2,r1,r2;
        printf("enter the value of a and b respectively \n");
        scanf("%f%f%f",&a,&b,&c);
        D=b*b-4*a*c;
        if (D==0){
                        printf("roots are real and equal \n");
        r1=r2=-b/(2*a);
        printf("roots are %2f and %2f ",r1,r2);}
        else if (D >0){
                printf("roots are real and unequall\n");
        r1=(-b-sqrt(D))/(2*a);
        r2=(-b+sqrt(D))/(2*a);
        printf("roots are r1 is:%2f and r2 is: %2f",r1,r2);}
        else{
                printf("\n roots will be imaginary\n");
        real=-b/(2*a);
        D=-D;
        imag=sqrt(D)/(2*a);
        printf("root1 is %2f +%2fi\n",real,imag);
        printf("root2 is %2f -%2fi",real,imag);}
        return 0;
}

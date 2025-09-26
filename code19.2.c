#include<stdio.h>
struct Comp {
    float real;
    float imaginary;
};
struct Comp add(struct Comp num1, struct Comp num2) {
    struct Comp result;
    result.real = num1.real + num2.real;
    result.imaginary = num1.imaginary + num2.imaginary;
    return result;
}
struct Comp subtract(struct Comp num1, struct Comp num2) {
    struct Comp result;
    result.real = num1.real - num2.real;
    result.imaginary = num1.imaginary - num2.imaginary;
    return result;
}
struct Comp multiply(struct Comp num1, struct Comp num2) {
    struct Comp result;
    result.real = (num1.real * num2.real) - (num1.imaginary * num2.imaginary);
    result.imaginary = (num1.real * num2.imaginary) + (num1.imaginary * num2.real);
    return result;
}
struct Comp divide(struct Comp num1, struct Comp num2) {
    struct Comp result;
    float denominator = (num2.real * num2.real) + (num2.imaginary * num2.imaginary);
    result.real = ((num1.real * num2.real) + (num1.imaginary * num2.imaginary)) / denominator;
    result.imaginary = ((num1.imaginary * num2.real) - (num1.real * num2.imaginary)) / denominator;
    return result;
}
int main() {
    struct Comp num1, num2;
    char i;
    while (i!='q'){ 
    printf("Enter the real and imaginary parts of the first complex number:\n");
    printf("Real part: ");
    scanf("%f", &num1.real);
    printf("Imaginary part: ");
    scanf("%f", &num1.imaginary);
    printf("\nEnter the real and imaginary parts of the second complex number:\n");
    printf("Real part: ");
    scanf("%f", &num2.real);
    printf("Imaginary part: ");
    scanf("%f", &num2.imaginary);
    char j;
    char sk;
    while(j!='w'){
	    printf("for additon a,for subtraction s,for multiply m,for division d,\n");
	    scanf(" %c",&sk);
	    switch(sk){
		    case 'a':
    struct Comp resultAdd = add(num1, num2);
    printf("\ncomp: %.2f + %.2fi\n", resultAdd.real, resultAdd.imaginary);
    break;
		    case 's':
    struct Comp resultSubtract = subtract(num1, num2);
    printf("\nsubtract: %.2f + %.2fi\n", resultSubtract.real, resultSubtract.imaginary);
    break;
		    case 'm':
    struct Comp resultMultiply = multiply(num1, num2);
    printf("\nmultiply: %.2f + %.2fi\n", resultMultiply.real, resultMultiply.imaginary);
    break;
		    case 'd':
    struct Comp resultDivide = divide(num1, num2);
     printf("\ndivide: %.2f + %.2fi\n", resultDivide.real, resultDivide.imaginary);
    break;
	    }
	    printf("if u want to go to main menu 'pree 'w''\neither any other\n");
	    scanf(" %c",&j);
    }
    printf("if u want to exit enter q either any other\n");
              scanf(" %c",&i);
    }
    return 0;
}


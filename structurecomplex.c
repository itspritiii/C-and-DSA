//write a menu driven program to create a structure to represent complex number number and perform the following operation . 1) addition of two complex number(call by value). 2)multiplication of two complex number (call by address)
#include<stdio.h>

struct Complex {
    float real;
    float imaginary;
};

struct Complex addComplex(struct Complex c1, struct Complex c2) {
    struct Complex result;
    result.real=c1.real + c2.real;
    result.imaginary=c1.imaginary + c2.imaginary;
    return result;
}

void multiplyComplex(struct Complex *c1, struct Complex *c2, struct Complex *result) {
    result->real=(c1->real * c2->real) - (c1->imaginary * c2->imaginary);
    result->imaginary=(c1->real * c2->imaginary) + (c1->imaginary * c2->real);
}

int main() {
    struct Complex num1, num2, sum, product;
    int choice;

    printf("Enter the real and imaginary parts of the first complex number: ");
    scanf("%f %f", &num1.real, &num1.imaginary);

    printf("Enter the real and imaginary parts of the second complex number: ");
    scanf("%f %f", &num2.real, &num2.imaginary);
        printf("\nMenu:\n");
        printf("1. Add two complex numbers\n");
        printf("2. Multiply two complex numbers\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                sum = addComplex(num1, num2);
                printf("Sum: %.2f + %.2fi\n", sum.real, sum.imaginary);
                break;
            case 2:
                multiplyComplex(&num1, &num2, &product);
                printf("Product: %.2f + %.2fi\n", product.real, product.imaginary);
                break;
            case 3:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    return 0;
    }
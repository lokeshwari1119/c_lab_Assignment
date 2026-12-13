#include <stdio.h>
#include <stdlib.h>

struct Complex
{
    float real;
    float imag;
};

int main()
{
    struct Complex *c1, *c2;

    c1 = (struct Complex *)malloc(sizeof(struct Complex));
    c2 = (struct Complex *)malloc(sizeof(struct Complex));

    if(c1 == NULL || c2 == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    printf("Enter first complex number (real imaginary): ");
    scanf("%f %f", &c1->real, &c1->imag);

    printf("Enter second complex number (real imaginary): ");
    scanf("%f %f", &c2->real, &c2->imag);

    printf("\nAddition = %.2f + %.2fi",
           c1->real + c2->real,
           c1->imag + c2->imag);

    printf("\nSubtraction = %.2f + %.2fi",
           c1->real - c2->real,
           c1->imag - c2->imag);

    printf("\nMultiplication = %.2f + %.2fi",
           c1->real * c2->real - c1->imag * c2->imag,
           c1->real * c2->imag + c1->imag * c2->real);

    float denominator = c2->real * c2->real +
                        c2->imag * c2->imag;

    if(denominator != 0)
    {
        printf("\nDivision = %.2f + %.2fi",
          (c1->real * c2->real + c1->imag * c2->imag) / denominator,
          (c1->imag * c2->real - c1->real * c2->imag) / denominator);
    }
    else
    {
        printf("\nDivision is not possible");
    }

    free(c1);
    free(c2);

    return 0;
}Q

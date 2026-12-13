#include <stdio.h>

int main()
{
    int sum, alex, bob;

    int *pSum = &sum;
    int *pAlex = &alex;
    int *pBob = &bob;

    printf("Enter the sum of their ages: ");
    scanf("%d", pSum);

    *pBob = (*pSum - 5) / 2;

    *pAlex = *pBob + 5;

    printf("Alex's age = %d\n", *pAlex);
    printf("Bob's age = %d", *pBob);

    return 0;
}

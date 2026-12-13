#include <stdio.h>

int main()
{
    FILE *fp;
    int n, num, i;
    long long product = 1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    fp = fopen("sequence.txt", "w");

    if(fp == NULL)
    {
        printf("File cannot be created");
        return 1;
    }

    printf("Enter the numbers: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &num);
        fprintf(fp, "%d ", num);
    }

    fclose(fp);

    fp = fopen("sequence.txt", "r");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    while(fscanf(fp, "%d", &num) == 1)
    {
        product = product * num;
    }

    fclose(fp);

    printf("Product of numbers = %lld", product);

    return 0;
}

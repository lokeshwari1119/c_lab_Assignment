#include <stdio.h>

struct Transaction
{
    char type[2];
    double amount;
};

int main()
{
    struct Transaction t[100];

    double balance, deposits = 0, withdrawals = 0;
    int n, i;

    printf("Enter opening balance: ");
    scanf("%lf", &balance);

    printf("Enter number of transactions: ");
    scanf("%d", &n);

    printf("Enter transactions (D/W and amount):\n");

    for(i = 0; i < n; i++)
    {
        scanf("%1s %lf", t[i].type, &t[i].amount);
    }

    printf("\nTransaction Register:\n");

    for(i = 0; i < n; i++)
    {
        if(t[i].type[0] == 'D')
        {
            balance += t[i].amount;
            deposits += t[i].amount;

            printf("%.2f\n", balance);
        }
        else if(t[i].type[0] == 'W')
        {
            if(t[i].amount <= balance)
            {
                balance -= t[i].amount;
                withdrawals += t[i].amount;

                printf("%.2f\n", balance);
            }
            else
            {
                printf("Declined\n");
            }
        }
    }

    printf("\nClosing Balance: %.2f", balance);
    printf("\nTotal Deposits: %.2f", deposits);
    printf("\nTotal Withdrawals: %.2f", withdrawals);

    return 0;
}

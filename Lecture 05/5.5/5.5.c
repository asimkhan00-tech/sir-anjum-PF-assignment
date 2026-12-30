```c
#include <stdio.h>

int main()
{
    int password = 2468, userPin, tries = 0;
    int option, cash, money = 25000;
    int dailyCash = 0, totalTransactions = 0;
    int pinNew, pinAgain;
    int count5000, count1000, count500;
    int left, active = 1;

    while (tries < 3)
    {
        printf("Enter your PIN: ");

        if (scanf("%d", &userPin) != 1)
        {
            printf("Wrong input!\n");
            return 1;
        }

        if (userPin == password)
            break;

        tries++;

        if (tries == 3)
            printf("ATM card blocked.\n");
        else
            printf("Incorrect PIN. Attempts left: %d\n", 3 - tries);
    }

    if (tries == 3)
        return 0;

    do
    {
        printf("\n1. Check Balance  2. Deposit  3. Withdraw");
        printf("\n4. Change PIN  5. Exit\n");
        printf("Select option: ");

        if (scanf("%d", &option) != 1)
        {
            printf("Invalid option!\n");
            return 1;
        }

        switch (option)
        {
            case 1:
                printf("Available balance: Rs %d\n", money);
                break;

            case 2:
                printf("Enter deposit: ");
                if (scanf("%d", &cash) != 1)
                    return 1;

                if (cash <= 0 || cash % 100 != 0)
                    printf("Invalid amount. Use multiples of 100.\n");
                else
                {
                    money += cash;
                    totalTransactions++;
                    printf("Money deposited successfully.\n");
                    printf("Current balance: Rs %d\n", money);
                }
                break;

            case 3:
                printf("Enter withdrawal amount: ");
                if (scanf("%d", &cash) != 1)
                    return 1;

                if (cash <= 0 || cash % 500 != 0)
                    printf("Invalid amount. Use multiples of 500.\n");
                else if (cash > money)
                    printf("Not enough balance.\n");
                else if (cash > 20000 - dailyCash)
                    printf("Daily limit reached. Remaining limit: Rs %d\n",
                           20000 - dailyCash);
                else
                {
                    money -= cash;
                    dailyCash += cash;
                    totalTransactions++;

                    left = cash;
                    count5000 = left / 5000;
                    left = left % 5000;
                    count1000 = left / 1000;
                    left = left % 1000;
                    count500 = left / 500;

                    printf("Cash notes: 5000 x %d, 1000 x %d, 500 x %d\n",
                           count5000, count1000, count500);

                    printf("Remaining balance: Rs %d\n", money);
                }
                break;

            case 4:
                printf("Enter new PIN: ");
                if (scanf("%d", &pinNew) != 1)
                    return 1;

                printf("Enter PIN again: ");
                if (scanf("%d", &pinAgain) != 1)
                    return 1;

                if (pinNew < 1000 || pinNew > 9999)
                    printf("PIN must be 4 digits.\n");
                else if (pinNew != pinAgain)
                    printf("PINs do not match.\n");
                else if (pinNew == password)
                    printf("Choose a different PIN.\n");
                else
                {
                    password = pinNew;
                    totalTransactions++;
                    printf("PIN updated successfully.\n");
                }
                break;

            case 5:
                printf("Total successful transactions: %d\n",
                       totalTransactions);
                active = 0;
                break;

            default:
                printf("Please select a valid option.\n");
                break;
        }

    } while (active);

    return 0;
}
```

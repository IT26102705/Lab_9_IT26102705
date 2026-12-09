#include <stdio.h>
#include <string.h>

int main(void)
{
    char name[50];
    char account[30];

    printf("Enter customer name: ");
    fgets(name, sizeof(name), stdin);

    printf("Enter account number: ");
    fgets(account, sizeof(account), stdin);

    // Remove newline characters
    name[strcspn(name, "\n")] = '\0';
    account[strcspn(account, "\n")] = '\0';

    printf("\nName: %s, Account Number: %s\n", name, account);

    return 0;
}

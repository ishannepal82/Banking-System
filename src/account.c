#include <stdio.h>
#include <string.h>

#include "utils.h"
#include "account.h"

// Function Prototypes
Account create_account();

Account create_account() {
    char name[100];
    double initial_deposit;

    printf("Enter Account Holder's Name: ");
    scanf("%s", name);

    printf("Enter Initial Deposit Amount: \n");
    scanf("%lf", &initial_deposit);
    
    char* account_number = generate_account_number();
    
    Account new_account;
    strcpy(new_account.account_number, account_number);
    strncpy(new_account.name, name, sizeof(new_account.name) -1);
    new_account.balance = initial_deposit;

    return new_account;
}
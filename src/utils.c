#include <stdio.h>
#include <stdlib.h>
#include "account.h"


// Function Prototypes 
void PrintLine();
void generate_account_number();


void ShowWelcomeMessage() {
    printf("Welcome to the Banking System! \n");
    PrintLine();

    // Display Menu Options
    char *menu_items[] = {
        "1. Create Acccount",
        "2. Deposit",
        "3. Withdraw",
        "4. Check Balance",
        "5. Exit"
    };

    for (int i = 0; i < sizeof(menu_items) / sizeof(menu_items[0]); i++) {
        printf("%s\n", menu_items[i]);
    }
    PrintLine();
}

void PrintLine() {
    printf("-----------------------------------\n");
}

void generate_account_number() {
    // Generates a 10 random Characters for Account Number
    const char charset[] =
        "abcdefghijklmnopqrstuvwxyz"
        "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
        "0123456789";

    char account_number[11];
    for (int i = 0; i < 10; i++) {
        int rand_index = rand() % (sizeof(charset) - 1);
        account_number[i] = charset[rand_index];
    }
    // What is Null Terminator in C? 
    // In C, a null terminator is a special character used to indicate the end of a string. It is represented by the character '\0' (null character). When a string is stored in memory, it is typically followed by a null terminator to mark the end of the string. This allows functions that operate on strings to determine where the string ends, preventing them from reading beyond the intended data and causing undefined behavior. In the context of the generate_account_number function, we need to ensure that the generated account number is properly null-terminated so that it can be treated as a valid string in C.
    account_number[10] = '\0';
    return account_number;
    
}
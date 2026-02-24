#include <stdio.h>
#include "utils.h"
#include "account.h"

int main() {
    PrintLine();
    ShowWelcomeMessage();
    while (1) {
        printf("Please Select an Option (1-5): ");
        int choice;
        scanf("%d", &choice);

        if (choice == 1) {
            printf("You selected: Create Account \n");
            create_account();
            PrintLine();
        }
        else {
            printf("Invalid Option. Please Try Again! \n");
            PrintLine();
        }
    }
    PrintLine();
    return 0;
}
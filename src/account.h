#ifndef Account_H
#define Account_H

typedef struct {
    char account_number[11]; // 10 Characters + Null Terminator
    char name[100];
    double balance;
} Account;

Account create_account();

#endif

// Write a C program that starts with a balance of Rs. 1000 and repeatedly shows the menu
// below. The menu must keep appearing until the user chooses 4. A withdrawal larger than the
// balance should print Insufficient balance.

// 1. Deposit   2. Withdraw   3. Check Balance   4. Exit

#include <stdio.h>
#include <stdlib.h>
int main()
{
    int amount = 1000, cash = 0, choice = 0;
    while (1)
    {
    top:
        printf("~~~~~~~~~~~~~~~~~~~~~");
        printf("\n\tMenu");
        printf("\n---------------------");
        printf("\n 1. Withdraw ");
        printf("\n 2. Deposite");
        printf("\n 3. Check Balance");
        printf("\n 4. Exit");
        printf("\n --------------------");
        printf("\n\nEnter the option: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            printf("\nEnter the amount you want to withdraw: ");
            scanf("%d", &cash);
            amount = amount - cash;
            printf("\nYou have recieve Rs %d\n", cash);
            printf("Your balance is now RS %d\n\n", amount);
            break;

        case 2:
            printf("\nEnter the amount you want to deposite: ");
            scanf("%d", &cash);
            amount = amount + cash;
            printf("\nYou have deposit Rs %d\n", cash);
            printf("Your balance is now RS %d\n\n", amount);
            break;

        case 3:
            printf("\nThe Total Balance is %d\n\n", amount);
            break;
        case 4:
            exit(0);

        default:
            printf("\nYou have enter the wrong number, please try again.\nThank You!\n\n");
            goto top;
            break;
        }
    }
    return 0;
}
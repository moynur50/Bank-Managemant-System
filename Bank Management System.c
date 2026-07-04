#include <stdio.h>
#include<stdlib.h>
#include<conio.h>
#include<time.h>
char name[20];
int dip_amt, amt = 10000, acc_no;
int with_amt;
int trans_amt;
int count = 0;

void menu();
void deposit_money();
void withdraw_money();
void transfer_money();
void account_detail();
void transaction_detail();
void last_detail();

void divider()
{
    for (int i = 0; i<50; i++)
    {
        printf("-");
    }
}

int main()
{
    int choice;
    printf("Enter your name : ");
    gets(name);

    printf("Enter your account no. : ");
    scanf("%d", &acc_no);

    while (1)
    {
       menu();
       printf("Enter your choice : ");
       scanf("%d", &choice);

       switch (choice)
       {
       case 1:
           system("cls");
           deposit_money();
           break;
       case 2:
           system("cls");
           withdraw_money();
           break;
       case 3:
           system("cls");
           transfer_money();
           break;
       case 4:
           system("cls");
           account_detail();
           break;
       case 5:
           system("cls");
           transaction_detail();
           break;
       case 6:
           system("cls");
           last_detail();
           exit(0);
       default:
           printf("INVALID CHOICE !!!");
           break;
       }
    }
    return 0;
}

void menu()
{
    system("cls");
    printf("\nMAIN MENU\n");
    divider();
    printf("\n1.Deposit Money\n");
    printf("2.Withdraw Money\n");
    printf("3.Transfer Money\n");
    printf("4.Account details\n");
    printf("5.Transaction details\n");
    printf("6.Exit\n");
}
void deposit_money()
{
    time_t tm;
    time(&tm);
    FILE *ptr = fopen("Account.txt", "a");
    printf("DEPOSITING MONEY \n");
    divider();
    printf("\nEnter the amount : ");
    scanf("%d", &dip_amt);

    amt += dip_amt;
    printf("MONEY DEPOSITED\n");
    printf("Current balance : %d", amt);
    fprintf(ptr, "Rs%d had been deposited to your account\n", dip_amt);
    fprintf(ptr, "Date/time of transaction %s\n", ctime(&tm));
    count++;
    fclose(ptr);
    printf("Press any key...\n");
    getch();
}
void withdraw_money()
{
    time_t tm;
    time(&tm);
    FILE *ptr = fopen("Account.txt", "a");
    printf("WITHDRAW MONEY\n");
    divider();
    printf("\nEnter the amount : ");
    scanf("%d", &with_amt);

    if(amt < with_amt)
    {
        printf("You don't have sufficient balance\n");
    }
    else
    {

    amt -= with_amt;
    printf("MONEY WITHDRAWN\n");
    printf("Current balance : %d\n", amt);
    fprintf(ptr, "\nRs%d had been withdraw to your account\n", with_amt);
    fprintf(ptr, "Date/time of transaction %s\n", ctime(&tm));
    count++;
    }
    fclose(ptr);
    printf("Press any key...\n");
    getch();
}
void transfer_money()
{
    time_t tm;
    time(&tm);
    int ac;
    FILE *ptr = fopen("Account.txt", "a");
    printf("TRANSFERRING MONEY\n");
    divider();
    printf("\nEnter the amount : ");
    scanf("%d", &trans_amt);
    printf("Enter the account no. in which you want to transfer the money : ");
    scanf("%d", &ac);

    if(amt < trans_amt)
    {
        printf("You don't have sufficient balance \n");
    }
    else
    {
        amt -= trans_amt;
        printf("Money transferred \n");
        printf("Current balance : %d", amt);
        fprintf(ptr, "\nRs%d had been transferred from your account to %d \n", trans_amt, ac);
        fprintf(ptr, "Date/time of transaction %s\n", ctime(&tm));
        count++;
    }
    fclose(ptr);
    printf("\nPress any key to continue........\n");
    getch();
}
void account_detail()
{
    printf("ACCOUNT DETAILS\n");
    for (int i = 0; i < 50; i++)
    {
        printf("-");
    }
    printf("\nName : %s\n", name);
    printf("Account No. : %d\n", acc_no);
    printf("Total balance = %d\n", amt);
    printf("No. transaction made through your account : %d\n", count);
    printf("Press any key to continue........\n");
    getch();
}
void transaction_detail()
{
    FILE*ptr;
    ptr = fopen("Account.txt", "r");

    printf("TRANSACTION DETAILS");
    divider();
    char c = fgetc(ptr);
    if (c == EOF)
    {
        printf("No Recent transactions\n");
    }
    else
    {
        printf("Transaction details\n");
        while (c != EOF)
        {
            printf("%c",c);
            c = fgetc(ptr);
        }
    }
    getch();
}
void last_detail()
{
    printf("ACCOUNT DETAILS\n");
    divider();
    printf("\nName : %s\n",name);
    printf("Account no. : %d\n", acc_no);
    printf("Current Balance : %d\n", amt);

    printf("Press any key.....\n");
    getch();

}

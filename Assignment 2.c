#include <stdio.h>


const int storedPIN=5678;

  //login function

int login()
{
   int PIN,Attempts=0;

    while(Attempts < 3){
        printf("Enter your PIN: ");
        scanf("%d",&PIN);

        if(PIN==storedPIN){
            printf("Login successful!\n");
            return 1;
        }
        else
        {
        printf("INCORRECT_PIN! Attempts left: %d\n",3-Attempts);
        }
        Attempts++;
    }
    printf("Maximum attempts reached. Access denied.\n");

    return 0;
}

   //Balance inquiry function

void check_balance(int *balance){
    printf("Your current balance is: ksh %d\n\n",*balance);
    }

    //Deposit function

void deposit(int *balance)
{
    int amount;
    printf("Enter amount of deposit: ");
    scanf("%d", &amount);

    if(amount>0){
        *balance+=amount;
        printf("Deposit successful! New balance: Ksh %d\n", *balance);
    }
    else{
    printf("Invalid amount!\n");
    }
}

    //withdraw function

void withdraw(int *balance)
{
    int amount;
    printf("Enter the amount to withdraw: ");
    scanf("%d", &amount);

    if(amount >= *balance)
    {
        printf("Insufficient funds! Your balance is Ksh %d\n", *balance);
    }
    else
    {
        *balance -= amount;
        printf("Withdrawal successful! New balance: Ksh %d\n", *balance);
    }
}


    //ATM menu function

void showMenu(){
    printf("------ ATM MENU ------\n");
    printf("1. Balance Inquiry\n");
    printf("2. Deposit\n");
    printf("3. Withdraw\n");
    printf("4. Exit\n");
    printf("choose an option: ");

    }

    //main program

int main()
{
    int Balance = 1500;
    int *balance = &Balance;

    int choice;

    if(!login()){
        return 0;
    }

    do{
        showMenu();
        scanf("%d", &choice);

        switch(choice){
    case 1:
        check_balance(balance);
        break;

    case 2:
        deposit(balance);
        break;

    case 3:
        withdraw(balance);
        break;

    case 4:
        printf("Thank you for using the ATM. Goodbye!\n");
        break;

    default:
        printf("Invalid choice! Please select 1-4.\n");
        }


    }while(choice!=4);

    return 0;
}

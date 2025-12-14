#include <stdio.h>

int main() 
{
    // declaring the variables
    int pin, correct_pin = 1234, menu, current_pin, new_pin, re_new_pin;
    float balance = 10000.00, withdraw, deposit;
    char decision;

    printf("Welcome to SBI ATM\nEnter the PIN\n");
    scanf("%d", &pin);

    if (pin == correct_pin) 
	{
        while (1) 
		{
            printf("\n==== MAIN MENU ====\n");
            printf("1) Check Balance\n2) Fast Cash\n3) Cash Withdraw\n4) Change PIN\n5) Money Deposit\n6) Exit\n");
            printf("Enter your choice\n");
            scanf("%d", &menu);

            switch (menu) 
			{
                case 1: // Check Balance
                {
                    printf("You have selected Check Balance\n");
                    printf("Your balance is %.2f only\n", balance);
            	}
                    break;

                case 2: // Fast Cash
				{ 
                    int fast;
                    printf("You have selected Fast Cash\n");
                    printf("Choose how much you want to withdraw\n");
                    printf("1) 10,000\n2) 5,000\n3) 2,000\n4) 1,000\n5) 500\n6) 200\n7) 100\n");
                    scanf("%d", &fast);

                    int amount = 0;
                    switch (fast) {
                        case 1: 
							amount = 10000; 
							break;
                        case 2: 
							amount = 5000; 
							break;
                        case 3: 
							amount = 2000; 
							break;
                        case 4: 
							amount = 1000; 
							break;
                        case 5: 
							amount = 500; 
							break;
                        case 6: 
							amount = 200; 
							break;
                        case 7: 
							amount = 100; 
							break;
                        default:
                            printf("Enter valid input only\n");
                            continue;
                    }

                    if (balance >= amount) 
					{
                        balance -= amount;
                        printf("The amount %d has been successfully withdrawn\n", amount);
                    } 
					else 
					{
                        printf("You do not have sufficient balance\n");
                    }
                    break;
                }

                case 3: // Cash Withdraw
                    printf("You have selected Cash Withdraw\n");
                    printf("Enter the amount to be withdrawn\n");
                    scanf("%f", &withdraw);
                    if (withdraw <= balance) 
					{
                        balance -= withdraw;
                        printf("The amount %.2f has been successfully withdrawn\n", withdraw);
                        printf("Do you want to check the balance (y/n): ");
                        scanf(" %c", &decision);
                        if (decision == 'y' || decision == 'Y') 
						{
                            printf("Your current balance is %.2f\n", balance);
                        }
                    } 
					else 
					{
                        printf("Insufficient Balance or wrong entry\n");
                    }
                    break;

                case 4: // Change PIN
                    printf("You have selected Change PIN\n");
                    printf("Enter the current PIN: ");
                    scanf("%d", &current_pin);
                    if (current_pin == correct_pin) 
					{
                        printf("Enter new PIN: ");
                        scanf("%d", &new_pin);
                        printf("Re-enter new PIN: ");
                        scanf("%d", &re_new_pin);
                        if (new_pin == re_new_pin) 
						{
                            correct_pin = new_pin;
                            printf("Your PIN has been changed successfully\n");
                        } 
						else 
						{
                            printf("Re-entered PIN does not match the new PIN. Try again!\n");
                        }
                    } 
					else 
					{
                        printf("Incorrect current PIN.\n");
                    }
                    break;

                case 5: // Deposit
                    printf("You have selected Money Deposit\n");
                    printf("Enter money to be deposited: ");
                    scanf("%f", &deposit);
                    balance += deposit;
                    printf("Do you want to check the balance (y/n): ");
                    scanf(" %c", &decision);
                    if (decision == 'y' || decision == 'Y') 
					{
                        printf("Your current balance is %.2f\n", balance);
                    }
                    break;

                case 6: // Exit
                    printf("Thank you for banking with us!\n");
                    return 0;

                default:
                    printf("Invalid choice! Please select a valid option.\n");
            }
        }
    } else {
        printf("Incorrect password\n");
    }

    return 0;
}


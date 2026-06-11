//#inculde<stdio.h>
#include <ctype.h>
void main(){
	double balance = 0.0;
	int choice;
	double amount;
	
	do{
		// Display Menu
		printf("====== BANK MENU =====\n");
		printf("1. Check Balance \n");
		printf("2. Deposit  \n");
		printf("3. Withdraw \n");
		printf("4. Exit \n");\
		printf("Enter your choice: ");
		scanf("%d", &choice);
	
	switch (choice){
		case 1:
		   printf("Your balance is: $%, 2f \n", balance);
		   break;
	
	case 2:
			printf("Enter amount to deposit: $");
			scanf("%lf", &amount);
			if(amount > 0){
				balance += amount;
				printf("Deposit successful! New balance: $%.2f\n", balance);
			} else{
					printf("Invalid deposit amount. \n");
			}
			break;
			
			case 3:
					printf("Enter amount to withdraw: $");
					scanf("%lf", &amount);
					if(amount > 0 &&amount <=balance){
						balance -=amount;
							printf("Withdrawal successful! New balance:$%.2f\n", balance);
							
					} else if(amount>balance){
							printf("Insuffcient funds.\n");
					} else{
							printf("Invalid withdrawal amount.\n");
					}
					break;
					case 4:
							printf("Exiting... Thank you for banking with us!\n");
							break;
							
							default:
									printf("Invalid choice please try again.\n");
								}
							}while (choice !=4);
							return 0;
}
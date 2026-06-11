//#inculde<stdio.h>
//void main() {
//    int i= 11;
//	while (i <=5){
//		printf("%d\n", i);
//		i++;
//	}                                                                                                                           
//}

//void main() {
//    int i = 1;
//	do{
//		printf("%d\n", i);
//		i++;
//	}      while (i <=5);                                                                                                                     
//}

void main(){
	double balance = 0.0;
	int choice = 0;
	double amount;
	do{
		printf("----- Simple Banking System ----- \n");
		printf("==================================\n");
		printf("1. Check Balance \n");
		printf("2. Deposite \n");
		printf("3. Withdraw \n");
		printf("4. Exit \n");
		printf("Choose an Option:");
		scanf("%d", &choice);
		if(choice==1){
	    	printf("current Balance: %.2f\n\n", balance);
		}
		else if(choice==2){
			printf("Enter the amount to deposite: ");
			scanf("%lf", &amount);
			if(amount>0){
				balance = balance + amount;
				printf("The amount deposited: %.2f \n", amount);
				printf("The account balance: %.2f \n\n", balance);
			}
		}
		else if(choice==3){
	    	printf("Enter the amount to withdraw: ");
			scanf("%lf", &amount);
			if(amount <=0){
				printf("You must have a positive value: ");
			}
			else if(amount > balance){
				printf("Insufficient Funds! \n");
				printf("Your current balance is: %.2f\n\n", balance);
			}
			else{
				balance = balance - amount;
				printf("The amount withdrew: %.2f \n", amount);
				printf("The account balance: %.2f \n\n", balance);
			}
		}
		else if(choice==4){
			printf("Thank you for banking with us");
			}
			else{
			printf("Invalid Choice: Please select (1 - 4): \n\n");
		}
	}
	while(choice!=4);
}
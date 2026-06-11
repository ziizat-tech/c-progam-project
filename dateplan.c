#
#include <stdio.h>
void main(){
	int choice;
	do {
		printf("\n=============================\n");
        printf("Welcome to MTN Data Bundle\n");
        printf("=============================\n");
        printf("1. Buy Data\n");
        printf("2. Check Balance\n");
        printf("3. View Data Plans\n");
        printf("4. Gift Data\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch(choice){
        	case 1:
        		buyData();
        		break;
        	case 2: 
        	   //checkBalance();
        	   break;
        	case 3:
        		//viewData();
        		break;
        	case 4:
        		//giftData();
        		break;
        	case 5:
        		printf("Exiting the App. Thanks for using NTN");
        		break;
        	default:
        		printf("Invalid Choice: Please try again!!!");
        		break;
		}
	}while(choice != 5);
}

float dataBalance = 0.0;

void buyData(){
	int choice;
	printf("\n=== Buy Data Bundle ===\n");
    printf("1. 500MB - 100\n");
    printf("2. 1.5GB - 500\n");
    printf("3. 3GB - 1000\n");
    printf("4. 10GB - 3000\n");
    printf("Enter choice: ");
    scanf("%d", &choice);
    switch(choice){
     case 1:
    		//dataBalance += 500; 
    		dataBalance = dataBalance + 500;
			printf("You purchased 500MB.\n"); 
			break;
	  case 2:
	  	    dataBalance = dataBalance + 1500;
			printf("You purchased 1500MB.\n"); 
			break;
	  case 3:
	  	    dataBalance = dataBalance + 3000;
			printf("You purchased 3000MB.\n"); 
			break;
	  case 4:
	  	    dataBalance = dataBalance + 10000;
			printf("You purchased 10000MB.\n"); 
			break;
	 default: printf("Invalid option.\n");
	  break;
	}
}
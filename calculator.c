#include<stdio.h>
#include <stdbool.h>
int main(){
	int choice;
	char next;
	bool keepRunning = true;
	while(keepRunning){
		printf("===== Calculator ===== \n");
		printf("1. Add \n");
		printf("2. Subtract \n");
		printf("3. Multiply \n");
		printf("4. Division \n");
		printf("5. Exit \n");
		
		printf("Please select an option: ");
		scanf("%d", &choice);
		switch(choice){
	    case 1:
//	    	add();
	    	break;
	    	case 2:
//	    	sub();
	    	break;
	    	case 3:
//	    	mul();
	    	break;
	    	case 4:
//	    	div();
	    	break;
	    	case 5:
	    		keepRunning = false;
	    	printf("Exiting the calculator. Goodbye!\n");
	    	break;
	    	default:
	    		printf("Invlid option\n");
		}
	}
	
}

//double getNumber(prompt){
//	double num;
//	printf("%s", prompt);
//	scanf("%lf", &num);
//	return num;
//}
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
	    	add();
	    	break;
	    	case 2:
	    	sub();
	    	break;
	    	case 3:
	    	mul();
	    	break;
	    	case 4:
	    	div();
	    	break;
	    	case 5:
	    		keepRunning = false;
	    	printf("Exiting the calculator. Goodbye!\n");
	    	break;
	    	default:
	    		printf("Invlid option\n");
		}
		if(keepRunning){
			printf("\nPress key to continue or type 'quit' to exit: ");
			scanf(" %c", &next);
			if(next == 'n' || next == 'N'){
				keepRunning = false;
				printf("Exiting the calculator. Goodbye!\n");
			}
		}
	}
	
}

double getNumber(prompt){
	double num;
	printf("%s", prompt);
	scanf("%lf", &num);
	return num;
}

void add(){
	double a = getNumber("Enter first number: ");
	double b = getNumber("Enter second number: ");
	printf("%.1lf + %.1lf = %.1lf\n", a, b, a + b);
}

void sub(){
	double a = getNumber("Enter first number: ");
	double b = getNumber("Enter second number: ");
	printf("%.1lf - %.1lf = %.1lf\n", a, b, a - b);
}

void mul(){
	double a = getNumber("Enter first number: ");
	double b = getNumber("Enter second number: ");
	printf("%.1lf * %.1lf = %.1lf\n", a, b, a * b);
}

void div(){
    double a = getNumber("Enter first number: ");
	double b = getNumber("Enter second number: ");
		if(b==0){
			printf("You cant divide by zero: Tyr again! \n ");	
	} else{
	printf("%.1lf / %.1lf = %.1lf\n", a, b, a / b);	
	}
}


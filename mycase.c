#include <stdio.h>
//void main() {
//	int day = 2;
//	switch(day) {
//		case 1:
//			printf("Today is Monday");
//			break;
//			case 2:
//				printf("Today is Tuesday");
//				break;
//				case 3:
//					printf("Today is Wednasday");
//					break;
//					default:
//						printf("Intvaid Day");
//						break;
//	}
//}

void main() {
	char grade = 'B';
	switch(grade) {
		case 'A':
			printf("Distinction");
			break;
		case 'B' :
			printf("Very Good");
			break;
		case 'C':
		     printf("Credit");
		     break;
	    case 'D':
		     	printf("Pass");
		     	break;
		decault:
		     	printf("Fail");
		     	break;
	}
}

//void main() {
//	int choice;
//	int a;
//	int b;
//	int result;
//	printf("Simple Calculator:c\n");
//	printf("1. Addition \n");
//	printf("2. Substraction \n");
//	printf("3. Multiplication \n");
//	printf("4. Davision \n");
//	printf("5. Modulo \n");
//	printf("6. Exit \n");
//	printf("Please Select Your Choice: ");
//	scanf("%d", &choice);
//	if(choice >=0 && choice<=5){
//			printf("Enter the First integer: ");
//			scanf("%d", &a);
//				printf("Enter the second integer: ");
//			scanf("%d", &b);
//	}
//		switch(choice){
//			case 1:
//				result = a + b;
//					printf("Result: %d \n",result);
//					break;
//						case 2:
//				result = a - b;
//					printf("Result: %d \n",result);
//					break;
//						case 3:
//				result = a * b;
//					printf("Result: %d \n",result);
//					break;
//						case 4:
//				if(b!=0){
//					float divResult= (float)a/b;
//						printf("Result: %.2f \n", divResult);
//				}
//				else{
//						printf("Error Davision ny Zero");
//					}
//					break;
//					case 5:
//						if(b!=0){
//							result = a%b;
//								printf("Result: %d \n",result);
//						} else{
//								printf("Error Modulo by Zero");
//						}
//						break;
//						case 6:
//								printf("Existing the Program: ");
//					break;
//					
//					default:
//							printf("Invalid choice, Try again later");
//					break;
//				}
//			}
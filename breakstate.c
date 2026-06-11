#include <stdio.h>
//void main (){
//	int i;
//    for (i = 1; i <= 10; i++){
//    	if (i == 5){
//    		break; // Exit loop when i is 5
//		}
//		printf("%d\n", i);
//	}
//}

//void main (){
//	int i;
//    for (i = 1; i <= 10; i++){
//    	if (i == 5){
//    		continue; // Exit loop when i is 5
//		}
//		printf("%d\n", i);
//	}
//}

//void main (){
//	int nums[] = {3,6,9,13,15};
//	int i, search = 15;
//	for (i = 0; i < 5; i++){
//		if (nums[i] == search){
//				printf("Found %d at index %d\n", search, i);
//		break;
//		}
//	}
//}

//void main (){
//	int nums[] = {2,0,4,0,6};
//	int i;
//	for(i = 0; i < 5; i++){
//		if(nums[i] == 0) {
//			continue; // skip zero
//		}
//		printf("%d,", nums[i]);
//	}
//}

//void main(){
//	int num;
//	mycode:
//		printf("Enter a positive number: ");
//		scanf("%d", &num);
//		if (num <=0){
//			printf("Invalid input. Try again.\n");
//			goto mycode; // Jump back to retry label
//		}
//		printf("You entered: %d\n", num);
//}

//void greet(){
//	printf("Hello welcome to C programming.\n");
//}
//void main(){
//	greet();
//}

//	int add(int a, int b){
//		return a + b;
//	}
//    void main (){
//    	int addition = add(15, 457); // function call
//    	printf("The Sum = %d", addition);
//	}

//int add(int a, int b, int  c){
//		return a+ b+ c;
//	}
//    void main (){
//    	int addition = add(15,6,8); // function call
//    	printf("The Sum = %d", addition);
//	}

//int mul(int a, int b, int c){
//	return a*b*c;
//}		
//void main (){
//	int res = mul(3,5,6);
//	printf("The Product = %d", res);
//}

float add(float a, float b){
	return a + b;
}
float subtract (float a, float b){
	return a - b;
}
float multiply (float a, float b){
	return a * b;
}
float division (float a, float b){
	return a / b;
}
void main (){
	int choice;
	float num1, num2, result;
	while(1){
		printf("\n=== Simple Calculator ===\n");
		printf("1. Add\n");
		printf("2. Subtract\n");
		printf("3. Divide\n");
		printf("4. Multiply\n");
		printf("5. Exit\n");
		printf("Choose an optin (1-5): ");
		scanf("%d", &choice);
	}
	if(choice == 5){
		printf("Exiting the calculator. Goodbye!\n");
	}
	printf("Enter two numbers: ");
	scanf("%f %f", &num1, num2);
	switch (choice){
		case 1:
			result = add(num1, num2);
			printf("Result: %.2f\n", result);
			break;
		case 2:
			result = subtract(num1, num2);
			printf("Result: %.2f\n", result);
			break;
		case 3:
			if(num2 == 0){
				printf("Error: Division by zero is not allowed.\n");
			} else{
				result = divide(num1, num2);
		 		printf("Result: %.2f\n", result);
			}
			break;	
		case 4:
				result = multiply(num1, num2);
				printf("Result: %.2f\n", result);
				break;
				default:
					print("Invalid choice. Please enter a number from 1 to 5.\n");
	}
}

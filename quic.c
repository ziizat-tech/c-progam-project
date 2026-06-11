#include<stdio.h>
//#include<ctype.h>
void main(){
	//Array of questions
	char questions[5][100] = {
	"What is the full maning of stdio.h ?",
	"What is the Capital of Nigeria ?",
	"What is the full meaning of CPU ?",
	"What is the full meaning of RAM ?",
	"What header file is required for scanf ?"
	};
	char options[5][4][200] = {
		{"Standerd Header", "Standerd Input/Output Hearder", "Standerd Output", "Standerd Input"},
		{"Abuja", "Lagos", "Kaduna", "Sokoto"},
		{"Central Processing Unit", "Central Processor Unit", "Central Port Unit", "Central Port Universal"},
		{"Read Access Momory", "Read Access Momory","Read Only Momory","Read Random Ram"},
		{"Stdio.h", "Stdio.m", "Stdio.header", "All of the above!!"}
	};
	char correctAnswers[5] = {'B','A','A','A','A'};
	char answer;
	char retry;
	do{
		int score = 0;
		int i,j;
		printf("======== Welcome, please take your quiz ======== \n");
		for(i = 0; i < 5; i++) {
			printf("\nQ%d: %s\n", i + 1, questions[i]);
					for(j = 0; j < 4; j++){
			printf(" %c) %s\n", 'A'+ j, options[i][j]);
		}
		printf("Your Answer (A-D): ");
		scanf(" %c", &answer);
		answer = toupper(answer);
		if(answer == correctAnswers[i]) {
			printf("Correct! \n");
			score++;
		}
		else{
			printf("Wrong!");
		}
	}
	printf("\n\nYour Result: \n");
	printf("You Scored %d/%d \n", score, 5);
	break;
}
	while (1);
}
#include<stdio.h>
void main(){
	int n, i;
	float score;
	char grade;
	printf("Enter num of students: ");
	scanf("%d", &n);
	for (i = 1; i <= n; i++) {
		printf("\nEnter score for Student %d: ", i);
		scanf("%f", &score);
		if(score >= 70){
			printf("The Student score is %.1f and grade = A", score);
		}
		else if(score >= 60){
			printf("The Student score is %.1f and grade = B", score);
		}
			else if(score >= 50){
			printf("The Student score is %.1f and grade C", score);
		}
			else{
			printf("Invalid Grade: ");
		}
}
}
//#include <stdio.h>
//int main(){
//	int numbers[] = {5,8,50,35,78};//Example aray
//	int size = sizeof(numbers)/sizeof(numbers[0]);
//	int min = numbers[0];
//	int max = numbers[0];
//	int i;
//	for(i=0; i< size; i++){
//		if(numbers[i]< min) min = numbers[i];
//		if(numbers[i]> max) max = numbers[i];
//	}
//	printf("Minimum value = %d\n", min);
//	printf("Maximum value = %d\n", max);
//	
//	return 0;
//}

#include <stdio.h>
#include <ctype.h>

int main(){
	char word[100];
	int vowels = 0, consonants = 0;
	
	printf("Enter a word: ");
	scanf("%s", word);
	int i;
	for(i = 0; word[i]!='\0'; i++){
		char ch = tolower(word[i]);
		if(isalpha(ch)){
			if(ch == 'a'|| ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') vowels++;
			else consonants++;
		}
	}
	printf("Number of vowels: %d\n", vowels);
	printf("Number of consonants: %d\n", consonants);
	
	return 0;
}
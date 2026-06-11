#include<stdio.h>
//void main(){
//	int a = 5, b = 3;
//	int c = 8, d = 15;
//	int e = 35, f = 20;
//	printf("a & b = %d \n", a&b);
//	printf("a | b = %d \n", a|b);
//	printf("a ^ b = %d \n", a^b);
//	printf("====================\n");
//	printf("c & d= %d \n", c&d);
//	printf("c | d = %d \n", c|d);
//	printf("c ^ d = %d \n", c^d);
//	printf("====================\n");
//	printf("e & f = %d \n", e&f);
//	printf("e | f = %d \n", e|f);
//	printf("e ^ f = %d \n", e^f);
//}

//void main(){
//     int x = 5;
//     int y = 20;
//     int result1 = ~x;
//     int result2 = x << 1;
//     int result3 = y >> 2;
//     printf("~x = %d \n", result1);
//     printf("x << 1 = %d \n", result2);
//     printf("y >> 2 = %d \n", result3);
//     
//}

//void main(){
//	char str1[] = "Apple";
//	char str2[] = "Orange";
//	int result = strcmp(str1, str2);
//	if (result == 0)
//	printf("Both strings are equal\n");
//	else if (result < 0)
//	printf("%s comes before %s\n", str1, str2);
//	else
//		printf("%s comes after %s\n", str1, str2);
//	
//}

void main(){
	char source[] = "Hello World";
	char destination[50];
	strcpy(destination, source);
	printf("Destination: %s\n", destination);
}
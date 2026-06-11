#include<stdio.h>
//void main(){
//	FILE *fp = fopen("hello.txt", "w");
//	if(fp==NULL){
//		printf("Error opening file!\n");
//		return 1;
//	}
//	else{
//		fprintf(fp, "Hello, this is my first file!\n");
//		fprintf(fp, "I can write numbers too: %d %f\n", 25, 12.5);
//		fclose(fp);
//		printf("Date written successfully!\n");
//	}
//}


//void main(){
//	FILE *fp = fopen("hello.txt", "r");
//	char buffer[200];
//	if(fp==NULL){
//		printf("Error opening file!\n");
//		return 1;
//	}
//	else{
//		while (fgets(buffer, sizeof(buffer), fp)){
//			printf("%s", buffer); //print eash line
//		}
//	}
//	fclose(fp);
//}

void main(){
		FILE *fp = fopen("hello.txt", "w");
	if(fp==NULL){
	  printf("Error opening file!\n");
		return 1;
	}
	fprintf(fp, "This line was appended at the end!\n");
	fclose(fp);
	printf("Date appended successfully!\n");
}
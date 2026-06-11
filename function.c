//function
// Inbuilt 
// printf()
// scanf()
// main()
#include<stdio.h>
#include<string.h>
#include<math.h>
//void main(){
//	char name[] = "Aptach";
//	int len = strlen (name);
//	int ceilNumber= ceil(3.78);
//	int floorNumber = floor(3.78);
//	int power = pow(3,2);
//	float rounded = round (3.779569);
//	printf("The Length of the string is %\n",len);
//	printf("The Ceil of Number is %d\n",ceilNumber);
//	printf("The Floor Number is %d\n",floorNumber);
//	printf("The Power Number is %d\n",power);
//	printf("The Round Number is %f\n",rounded);
//}

// 1. use loop to print this patter
//     *****
//     ****
//     ***
//     **
//     *

// 2. use loop to print this patter
//     *****
//     ****
//     ***
//     **
//     *

//void main(){
//    int i,j;
//    for(i=5;i>=1;){
//    	for(j=1;j<=i;j++){
//    		printf("*");
//		}
//    	printf("\n");
//	}
//}

//void main(){
//	int i=5, j=1;
//    while(i>=1){
//    	while(j<=i){
//    		for(j=1;j<=i;j++){
//    			printf("*");
//			}
//    	   	printf("\n");
//    	i--;	
//		}
//	}
//}

void main(){
	int i,j;
    for(i=1;i<=5;i++){
    	for(j=1;j<=i;j++){
    			printf("%d\t",j); 
			}
    	   	printf("\n");	
		}
	}
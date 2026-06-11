#include<stdio.h>
#include <stdio.h>
//void main(){
//	int *arr, n, i;
//	printf("Enter number of elements: ");
//	scanf("%d", &n);
//	// Allocate memory
//	arr = (int*) malloc(n * sizeof(int));
//	if (arr == NULL){
//		printf("Memory allocation failed!\n");
//		return 1;
//	}
//	//Input values
//	printf("Enter %d numbers:\n", n);
//	for(i = 0; i < n; i++){
//		scanf("%d", &arr[i]);
//	}
//	printf("Numbers entered: ");
//	for(i = 0; i < n; i++){
//		printf("%d", arr[i]);
//	}
//	free(arr);
//}

void main(){
	int *arr, i;
	// allocate space for 3 integers
	arr = (int*) malloc(3 * sizeof(int));
	for(i = 0; i < 3; i++){
		arr[i] = i + 1;
}
// reallocate space for 5 integers
arr = (int*) realloc(arr, 5 * sizeof(int));
arr[3] = 10;
arr[4] = 20;
printf("Array: ");
for (i = 0; i < 5; i++){
	printf("%d ", arr[i]);
}
free(arr);
}
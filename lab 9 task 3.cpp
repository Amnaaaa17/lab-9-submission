#include<stdio.h>
#include<ctype.h>
void replacevowels(char arr[][100], int rows, int cols){
	for(int i = 0; i <rows; i++){
		for(int j = 0; j<cols; j++){
			char ch= tolower (arr[i][j]);
			if (ch =='a' || ch=='e' || ch=='i' || ch =='o' || ch=='u'){
				arr[i][j] = '*';
			}
		}
	}
}

void displayarr(char arr[][100], int rows, int cols){
	for(int i = 0; i <rows; i++){
		for (int j = 0; j <cols; j++){
			printf("%c", arr[i][j]);
		}
		printf("\n");
	}
}


int main (){
	int rows, cols;
	printf("enter number of rows and cols: ");
	scanf("%d %d", &rows, &cols);
	
	char arr[rows][100];
	
	printf("\nenter the character: ");
	for(int i = 0; i<rows; i++){
		for(int j = 0; j<cols; j++){
			scanf("%c", &arr[i][j]);
		}
	}
	
	replacevowels(arr, rows, cols);
	
	printf("\n updated array:\n");
	displayarr(arr, rows, cols);
	
	return 0;
}

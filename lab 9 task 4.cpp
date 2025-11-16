#include<stdio.h>
int main(){
	int rows, cols, element, found = 0;
	
	printf("enter number of rows: ");
	scanf("%d", &rows);
	printf("enter number of cols: ");
	scanf("%d", &cols);
	
	int arr[rows][cols];
	int *ptr = &arr[0][0];
	
	
	printf("\n enter elements of arr: ");
	for(int i = 0; i<rows; i++){
		for(int j = 0; j<cols; j++){
			scanf("%d", ptr +i*cols+j);
		}
	}
	
	printf("\n enter element to search: ");
	scanf("%d", &element);
	
		for(int i = 0; i<rows; i++){
	    	for(int j = 0; j<cols; j++){
		        if(*(ptr +i*cols+j)==element){
		    	printf("\n element found atrow %d and col %d.", i++1,j+1);
		    	found++;
			}
		}
		
	}
	if(!found){
		printf("\n elemnt not foound in the array");
	}
	
	return 0;
}

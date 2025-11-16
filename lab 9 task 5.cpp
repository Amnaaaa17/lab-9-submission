#include<stdio.h>

void printdata(void *ptr, char type){
	switch (type){
		case 'i':
			printf("\n integer: %d", *(int*)ptr);
			break;
			
		case 'f':
			printf("\n float: %.2f", *( float*)ptr);
			break;
			
		case 'c':
			printf("\n character: %c", *(char*)ptr);
			break;
			
		default:
			printf("\n unknown tye");
			break;
	}
}
int main(){
	int productid=101;
	float price=99.99;
	char category='A';
	
	printdata(&productid, 'i');
	printdata(&price, 'f');
	printdata(&category, 'c');
	
	return 0;
	
}

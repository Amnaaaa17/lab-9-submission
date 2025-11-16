#include<stdio.h>

void recordstatus(int wards[3][5]){
	int i,j;
	
	printf("\nenter bed statues 1=occupied, and 0=empty: ");
	
	for(i=0; i<3; i++){
		if (i==0){
			printf("\ngeneral ward");
		} else if(i==1){
			printf("\nICU ward");
			
		} else if(i==2){
			printf("\n private ward");
		}
		
		for(j=0; j<5; j++){
			printf("\nenter bed %d status: ", j+1);
			scanf("%d", &wards[i][j]);
		}
		
		printf("\n");
	}
}

void countbeds(int wards[3][5], int *occupied, int *empty){
	int *ptr= &wards[0][0];
	int total = 3*5;
	*occupied = 0;
	*empty = 0;
	 for(int i = 0; i<total; i++){
	 	if(*ptr == 1){
	 		(*occupied)++;
		 } else {
		 	(*empty)++;
		 }
		 ptr++;
	 }
}

void displaystatus(int wards[3][5]){
	int i,j;
	
	printf("\ncurrent bed status\n");
	
	for(int i = 0; i<3; i++){
			if (i==0){
			printf("\ngeneral ward");
		} else if(i==1){
			printf("\nICU ward");
			
		} else if(i==2){
			printf("\n private ward");
		}
		for(int j = 0; j<5; j++){
				printf("bed %d: %s", j+1, wards[i][j] == 1 ? "occupied":"empty");
		}
	      printf("\n");
	}
}

int main(){
	int wards[3][5];
	int occupied, empty;
	
	recordstatus(wards);
	countbeds(wards, &occupied, &empty);
	displaystatus(wards);
	
	printf("\n total occupied: %d", occupied);
	printf("\n total empty: %d", empty);
	
	return 0;
}

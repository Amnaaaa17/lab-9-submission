#include<stdio.h>
void deposit(float *bal){
	int acc;
	float amount;
	
	printf("\n enter acc number (0-4): ");
	scanf("%d", &acc);
	
	printf("\n enter deposit amount: ");
	scanf("%f", &amount);
	
	*(bal + acc) +=amount;
	printf("\n deposit successful");
} 
void withdraw(float *bal){
	int acc;
	float amount;
	printf("\n enter acc number (0-4): ");
	scanf("%d", &acc);
	
	printf("\n enter withdrawal amount: ");
	scanf("%f", &amount);
	
	if (*(bal + acc) >= amount){
		*(bal + acc) -= amount;
		printf("\n withdrawal successful");
	} else {
		printf("\n insufficient balance");
	}
	
}
void displayaverage(float *bal){
	float total = 0;
	for (int i = 0; i<5; i++){
		total += *(bal+i);
	}
	printf("\n average balance:%.2f ", total/5);
}

void displayall( float *bal){
	printf("\n customer balance:");
	for(int i = 0; i<5; i++){
		printf("\n account %d: %.2f", i+1, *(bal +i));
	}
}


int main(){
	float balance[5];
	int choice;
	
	printf("\nenter initial balace for all accs: ");
	
	for(int i =0; i<5; i++){
		printf("\n balance for account %d", i+1);
		scanf("%d", &balance[i]);
	}
	
	do{
		
		printf("\n bank menu\n");
		printf("\n 1. deposit");
		printf("\n 2. withdraw");
		printf("\n 3. display average");
		printf("\n 4.display all balances");
		printf("\n 5. exit");
		printf("\n enter your choice: ");
		scanf("%d", &choice);
		
		switch (choice){
			case 1:
				deposit(balance);
				break;
			
			case 2:
				withdraw(balance);
				break;
			
			case 3:
				displayaverage(balance);
				break;
			
			case 4:
				displayall(balance);
				break;
			
			case 5:
				printf("\n exiting system...");
				break;
				
			default:
				printf("invalide input");
				break;
		} 
		
	} while( choice != 5);
	
	return 0;
}

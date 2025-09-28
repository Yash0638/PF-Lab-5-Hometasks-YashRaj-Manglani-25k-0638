#include<stdio.h>

int main(){
	char place;
	char action;
	
	printf("Enter place(L for Living room and K for Kitchen): ");
	scanf("%c", &place);
	printf("Enter action(L for Lights and T for Thermostat): ");
	scanf(" %c", &action);
	
	switch(place){
		case 'l':
			switch(action){
				case 'l':
					printf("Adjusting ambient lighting");
					break;
				case 'L':
					printf("Adjusting ambient lighting");
					break;
				case 't':
					printf("Setting living room temperature");
					break;
				case 'T':
					printf("Setting living room temperature");
					break;
					
				default:
					printf("Invalid choice!");
				
			}
		break;
		case 'k':
			switch(action){
				case 'l':
					printf("Turning on bright task lighting");
					break;
				case 'L':
					printf("Turning on bright task lighting");
					break;
				case 't':
					printf("Setting kitchen temperature");
					break;
				case 'T':
					printf("Setting kitchen temperature");
					break;
					
				default:
					printf("Invalid choice!");
			
			}
		break;	
		
		
	
	
	}
}

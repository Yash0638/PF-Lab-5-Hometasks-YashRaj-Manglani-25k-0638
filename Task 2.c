#include<stdio.h>

int main(){
	int power;
	char color;
	printf("Enter power status (1 for ON and 0 for OFF) ");
	scanf("%d", &power);
	switch(power){
		case 1:
			printf("Enter light color(R for red, G for green, Y for yellow): ");
			scanf(" %c", &color);
			if(color == 'r' || color == 'R'){
	 			printf("Stop!\n");
	 			
			}else if(color == 'Y' || color == 'y'){
				printf("Caution!\n");
			}
			else if(color == 'g' || color == 'G'){
				printf("Go!\n");
			
			}
		break;
		
		case 0:
			printf("Signal Off");
			break;
		
		default:
			printf("Invalid Choice");
			
	 		
	 }
	
	
	
}

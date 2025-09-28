#include<stdio.h>

int main(){
	char username[20]
	char password[20];
	
	printf("Enter username: ");
	scanf("%s", &username);
	printf("Enter password: ");
	scanf("%s", &password);
	
	if(username == true){
		if(password == true){
			printf("Logged In");
		}
		else{
			printf("Incorrect password!\n");
			
		}
	}
	else{
		printf("Username not found!\n");
		
	}
}


#include<stdio.h>

int main(){
	int perm;
	printf("Enter permission: ");
	scanf("%d", &perm);
	
	
	if(perm & 4){
		printf("Access granted: Full control");
	}
	else{
		if((perm & 1) && (perm & 2)){
			printf("Access granted: Read and Write only");
		}
		else if(perm & 1){
			printf("Access granted: Read only");
			
		}
		else{
			printf("Access Denied");
		}
	
	
	}



}

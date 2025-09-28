#include<stdio.h>

int main(){
	int preq = 0;
	int courseFull = 0;
	
	
	
	if(preq == 1){
		if(courseFull == 0){
			printf("Enrolled succesfully");
			
		}
		else{
			printf("Cannot enroll: course full");	
		}
		
	}
	else{
		if(courseFull == 1){
			printf("Cannot enroll: prequisites missing and course full");
			
		}
		else{
			printf("Cannot enroll: Prequisites missing");
		}
		
	}
	
}

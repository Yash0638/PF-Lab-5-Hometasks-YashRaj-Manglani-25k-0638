#include<stdio.h>

int main(){
	int a,b,c,dis;
	printf("Enter a: ");
	scanf("%d", &a);
	printf("Enter b: ");
	scanf("%d", &b);
	printf("Enter c: ");
	scanf("%d", &c);
	
	dis = (b*b) - 4*(a*c);
	
	if(dis < 0){
		printf("Imaginary roots!\n");
		
	}else if(dis > 0){
		printf("Two real roots!\n");
		
	}
	else if(dis == 0){
		printf("One real root\n");
	}
	
	
	
	
	
}

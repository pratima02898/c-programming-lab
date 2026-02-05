#include<stdio.h>
int main(){
	int number;
	printf("Enter number\n");
	scanf("%d",&number);
	
	if(number>=0){
		printf("positive\n");
		if(number%2==0){
			printf("even number");
		}else{
			printf("odd number");
		}
	}else{
		printf("negative");
	}
	return 0;
}
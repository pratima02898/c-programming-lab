#include<stdio.h>
int main(){
	int marks;
	printf("Enter marks\n");
	scanf("%d",&marks);
	
	if(marks>30){
		printf("Pass");
	}else{
		printf("Fail");
	}
}
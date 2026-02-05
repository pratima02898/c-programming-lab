#include<stdio.h>
int main(){
	float fahrenheit,celsius;
	printf("Enter fahrenheit\n");
	scanf("%f",&fahrenheit);
	celsius=(fahrenheit-32)* 5 / 9;
	printf("fahrenheit=%.2f celsius=%.2f",fahrenheit,celsius);
	return 0;
}
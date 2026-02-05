#include<stdio.h>
int main(){
	float fahrenheit,celsius;
	printf("Enter fahrenheit\n");
	scanf("%f",&fahrenheit);
	fahrenheit=celsius/100;
	celsius=(fahrenheit-32)/180;
	printf("fahrenheit=%f celsius=%f",fahrenheit,celsius);
	return 0;
}
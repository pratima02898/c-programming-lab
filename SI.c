#include<stdio.h>
int main(){
	float P,T,R;
	float SI;
	printf("Enter the principle amount:");
	scanf("%f",&P);
	printf("Enter the year:");
	scanf("%f",&T);
	printf("Enter the intrest:");
	scanf("%f",&R);
	SI=(P*T*R)/100;
	printf("The simple intrest is %.2f",SI);
	return 0;
}
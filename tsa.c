#include<stdio.h>
int main(){
	float r,h,ts;
	const float PI=3.14;
	printf("Enter radius ,height:");
	scanf("%f%f",&r,&h);
	ts=2*PI*r*(r+h);
	printf("Total surface area=%f",ts);
	return 0;
}
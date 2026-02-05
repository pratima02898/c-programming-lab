#include<stdio.h>
#define PI 3.416
int main(){
	float radius,height,surface_area;
	printf("Enter radius of the cylinder:");
	scanf("%f",&radius);
	printf("Enter height of the cylinder:");
	scanf("%d",&height);
	surface_area=2*PI*radius*(radius+height);
	printf("Total surface area=%2f\n",surface_area);
	return 0;
}
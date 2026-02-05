#include<stdio.h>
int main(){
	int sales,comm;
	printf("Total sales:\n");
	scanf("%d",&sales);
	if (sales<5000){ 
		comm= sales*0.01;
		printf("commission is %d",comm);
	}else if(sales>=5000 && sales<=8000){
		comm= sales*0.03;
		printf("commission is %d",comm);
	}else if(sales>=8000 && sales<=11000){
		comm= sales*0.05;
		printf("commission is %d",comm);
	}else if(sales>11000){
		comm= sales*0.1;
		printf("commission is %d",comm);
	}else{
		printf("invalid");
	}
	return 0;
	}
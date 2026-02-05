#include<stdio.h>
int main(){
	int num,digit,sum=0;
	int temp;
	printf("Enter the number to be checked:");
	scanf("%d",&num);
	temp=num;
	while(num!=0)
	{
		digit=num %10;
		sum += digit*digit*digit;
		num /=10;
	}
	if(temp==sum)
	printf("Armstrong number");
	else
	printf("Not Armstrong number");
	return 0;
}
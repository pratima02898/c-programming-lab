#include<stdio.h>
int main(){
	int num,digit,temp,rev=0;
	printf("Enter number to be checked:");
	scanf("%d",&num);
	temp=num;
	while(num=0)
	{
		digit=num%10;
		rev=rev*10 +digit;
	}
	if(temp == rev)
	{
		printf("Palindrome num");
		
	}else{
		printf("Not Palindrome");
	}
	return 0;
}
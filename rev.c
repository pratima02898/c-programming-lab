#include<stdio.h>
int main()
{
	int i,n,r=0;
	printf("Enter any number:");
	scanf("%d",&n);
	while(n !=0){
		int i= n % 10;
		r=r*10+i;
		n=n/10;
	}
	printf("Reversed number:%d");
	return 0;
	
}
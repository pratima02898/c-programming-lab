#include<stdio.h>
int main(){
	int n,i=1,f=1;
	printf("Enter any number:");
	scanf("%d",&n);
	while(i<=n){
		f=f*i;
		++i;
	}
	printf("Factorial is :%d",f);
	return 0;
}
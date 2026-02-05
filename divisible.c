#include <stdio.h>
int main(){
	int a;
	printf("Enter any number:\n");
	scanf("%d",&a);
	printf("%d", a % 2==0);
	return 0;
}
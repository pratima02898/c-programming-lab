#include<stdio.h>
#include<math.h>
int main(){
	int a,n,k=1,i=1;
	printf("Enter first number:");
	scanf("%d",&a);
	printf("Enter second number:");
	scanf("%d",&n);
	while(i<=n){
		k=a*k;
		i++;
	}
	printf("Power is %d",k);
	return 0;
}
#include<stdio.h>
int main(){
	int i,j,k=1;
	printf("Enter any number:");
	scanf("%d",&i);
	for(j=2;j<i;j++){
		if(i%j==0){
		k++;	
		}
			}
			if(k==0){
				printf("%d is prime",i);
			}
			else
			{
				printf("%d is composite",i);
			}
			return 0;
}
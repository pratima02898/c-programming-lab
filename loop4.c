#include<stdio.h>
#include<conio.h>
int main(){
	int i,j,k,l;
	for(i=1;i<=5;i++){
		for(k=1;k<=5;k++){
			printf("\t");
		}
		for(j=1;j>=1;j--){
			printf("%d\t",j);
		}
		for(l=2;l<=i;l++){
			printf("%d\t",l);
		}
		printf("\n");
	}
	return 0;
}
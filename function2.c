#include<stdio.h>
void sub(int x,int y);
int main(){
	int a,b;
	printf("Enter two nmumbers:");
	scanf("%d%d",&a,&b);
	sub(a,b);
	return 0;
}
void sub(int x,int y){

int sub=x-y;
printf("\n Subtraction is %d",sub);
}
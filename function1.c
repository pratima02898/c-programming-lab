#include<stdio.h>
int sub(int x,int y);
int main(){
	int a,b,k;
	printf("Enter two numbers:");
	scanf("%d%d",&a,&b);
	k=sub(a,b);
	printf("\nSubtraction of two number is :%d",k);
	return 0;
}
int sub(int x,int y){
	int sub=x-y;
	return sub;
}
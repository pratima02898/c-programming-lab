#include<stdio.h>
int greatest_num(int a,int b);
int main(){
	int x,y,z;
	printf("Enter two num to check greater:");
	scanf("%d%d",&x,&y);
	z= greatest_num(x,y);
	printf("\nthe greatest number is %d",z);
	return 0;
}
int greatest_num(int a,int b){
	if(a>b)
	return a;
	else 
	return b;
}
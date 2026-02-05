#include<stdio.h>
int main(){
	int mark;
	printf("Enter your mark\t");
	scanf("%d",&mark);
	if(mark<30){
		printf("c\n");
	}else if(mark>=30 && mark<70){
		printf("b\n");
	}else if(mark>=70 && mark<90){
		printf("a\n");
	}else if(mark>=90 && mark<=100){
		printf("a+\n");
	}else{
		printf("invalid");
	}
	return 0;
}
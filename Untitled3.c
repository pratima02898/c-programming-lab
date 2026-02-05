#include<stdio.h>
void main(){
	int a,b,c,d,e,f;
	printf("Marks obtained in english:\t");
	scanf("%d",&a);
	printf("Marks obtained in maths:\t");
	scanf("%d",&b);
	printf("Marks obtained in account:\t");
	scanf("%d",&c);
	printf("Marks obtained in microprocessor:\t");
	scanf("%d",&d);
    printf("Marks obtained in c programming:\t");
	scanf("%d",&e);
	if(a>=40 && b>=40 && c>=40 && e>=40){
		printf("pass\n");
		f=(a+b+c+d+e)/5;
		printf("Total percentage:%d\f");
	} if(f>=80 ){
		printf("distinction\n");
	}else if(f<80 && f>=60){
		printf("first division\n");
	}else if(f<60 && f>=40){
		printf("second division\n");
	}else {
		printf("fail,non graded\n");
	}
}
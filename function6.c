#include<stdio.h>
int main(){
	int x=5;
	int*p=&x;
	int *pp=&p;
	printf("value of x:%d\n",x);
	printf("value of *p:%d\n",*p);
	printf("value of *pp:%d\n",*pp);
	return 0;
}
#include<stdio.h>
int main(){
	int a=9;
	int*ptr;
	ptr=&a;
	printf("value of a:%d\n",a);
	printf("Address of a:%p\n",&a);
	printf("Pointer p stores:%p\n",ptr);
	printf("value pointed by p:%d\n",*ptr);
	return 0;
}
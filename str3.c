#include<stdio.h>
int main(){
	char str1[100],str2[200];
	printf("Enter a string without space:");
	scanf("%s",str1);
	printf("Enter a string with space:");
	getchar();
	fgets(str2,sizeof(str2),stdin);
	printf("Without space:%s\n",str1);
	printf("With space:%s",str2);
	return 0;
}
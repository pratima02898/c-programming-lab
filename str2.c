#include<stdio.h>
#include<string.h>
void main(){
	char s1[]="Happy";
	char s2[]="New Year";
	char s3[]=" ";
	printf("s1=%s\n",s1);
	printf("s2=%s\n",s2);
	printf("s3=%s\n",strcat(s1,s2));
}
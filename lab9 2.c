#include<stdio.h>
int main()
{
	FILE *fp;
	fp=fopen("C:\\pratima\\college.txt","a");
	if(fp==NULL)
	{
		printf("\nCannot create file");
	}
	else
	{
		printf("\nFile is created");
	}
	fputs("I study into BernHardt college,Bafal",fp);
	fclose(fp);
}
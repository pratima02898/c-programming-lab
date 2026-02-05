#include <stdio.h>
#include <conio.h>
int main ()
{
	char c;
	int ascci;
	printf("Enter any character you want :\n");
	c = getch();
	ascci = int(c);	
		if (ascci >= 65 && ascci <=90){
		printf("Capital Letter");
	}
		else if (ascci >= 97 && ascci <=122){
		printf("small Letter");
	}
		else if (ascci >= 48 && ascci <=57){
		printf("digit");
	}
		else if ((ascci >= 0 && ascci <=47)||(ascci >= 58 && ascci <=64)||(ascci >= 91 && ascci <=96)||(ascci >= 123 && ascci <=127))
		{
		printf("Special Symbols");
	}
	return 0;
	
}
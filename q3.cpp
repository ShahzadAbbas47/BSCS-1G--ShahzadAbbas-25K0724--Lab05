#include <stdio.h>

int main()
{
	int a, b, c;
	int disc;
	
	printf("Enter three numbers(a,b and c) of the quadratic equation ax² + bx + c = 0:");
	scanf("%d %d %d", &a, &b, &c);
	
	disc = b*b-4*a*c;
	
	if(disc>0){
		printf("Equation has two equal roots");
	} else if(disc == 0){
		printf("Equation has one equal root");
	} else{
		printf("Equation has imaginary roots");
	}
return 0;	
	
}

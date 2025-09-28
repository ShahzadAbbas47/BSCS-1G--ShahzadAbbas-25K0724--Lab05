#include <stdio.h>

int main()
{
	int powerOn;
	char lightclr;
	
	printf("Enter status of power(1=ON, 0=OFF):");
	scanf("%d", &powerOn);
	
	if(powerOn == 1){
		printf("Enter the colour of the light:");
		scanf(" %c", &lightclr);
		if(lightclr == 'R' || lightclr == 'r'){
			printf("Stop!");
		}else if(lightclr == 'Y' || lightclr == 'y'){
			printf("Caution!");
		}else if(lightclr == 'G' || lightclr == 'g'){
			printf("Go!");
		}else{
			printf("Invalid Colour");
		}
	}else if(powerOn == 0){
		printf("Signal off");
	}
	
return 0;	
	

}

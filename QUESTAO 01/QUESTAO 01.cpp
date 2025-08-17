#include <stdio.h>

int main() 
	
	{
	
	float celsius;
	float fahrenheit;
	
		printf("Temperatura em celsius:  ");
		scanf("%f", &celsius);
	
		fahrenheit = (celsius * 9/5) + 32;
	
		printf("Temperatura em Fahrenheit: %f", fahrenheit);
	
	return 0;
	
	}
#include <stdio.h>  

	int main() {
		
    float raio;        
    float area;        
    float perimetro;   
    float pi = 3.14159;   

    
    	printf("Digite o valor do raio do circulo: ");
    	scanf("%f", &raio);  

    
    		area = pi * raio * raio;         
    		perimetro = 2 * pi * raio;       

    
   		 printf("Area: %f\n", area);
   		 printf("Perimetro: %f", perimetro);

    return 0; 
				}

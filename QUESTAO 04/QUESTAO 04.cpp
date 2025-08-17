#include <stdio.h>

 int main() {
 	
    float preco;      
    float desconto;
	float precofinal;   
    
    	printf("Preco do produto: ");
    	scanf("%f", &preco);

    	printf("Percentual de desconto: ");
    	scanf("%f", &desconto);
    	
    	precofinal = preco - preco * desconto / 100;

    
    	printf("O preco final do produto e: %f",precofinal);

    return 0;
}

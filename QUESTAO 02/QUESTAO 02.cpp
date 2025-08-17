#include <stdio.h>  

int main() {
    
    float salbase;     
    float horaextra;  
    float saltotal;    
    int horasextras;       

    	printf("Digite o salario base: ");
    	scanf("%f", &salbase); 

    	printf("Digite o valor da hora extra: ");
    	scanf("%f", &horaextra); 

    	printf("Digite a quantidade de horas extras feitas: ");
    	scanf("%f", &horasextras); 

    
    saltotal = salbase + (horaextra * horasextras);

    
    	printf("O salario total a ser recebido e: R$ %f\n", saltotal);

    return 0; 
}

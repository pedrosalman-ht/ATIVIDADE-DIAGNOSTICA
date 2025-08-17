#include <stdio.h>

int main() {
	
    int pecasmaquinas = 120;  
    int maquinasatuais = 8;     
    int maquinasnovas = 10;     
    int pecaspormaquina;        
    int pecasnovasmaquinas;     

    
    	pecaspormaquina = pecasmaquinas / maquinasatuais;

    	pecasnovasmaquinas = pecaspormaquina * maquinasnovas;

    
    printf("Se 10 maquinas trabalharem na mesma velocidade, elas produzem %d pecas em 5 horas.\n", pecasnovasmaquinas);

    return 0;
}

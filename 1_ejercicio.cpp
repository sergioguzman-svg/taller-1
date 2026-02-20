
// Descomposición de Divisas 
// ejercicio:El sistema debe desglosar dicha cantidad en la menor cantidad de billetes posibles de las siguientes.
// denominaciones: $20, $10 y $5, y el resto en monedas de $1. 
// Ejemplo de entrada: 58.
// Salida esperada: 2 billetes de $20, 1 billete de $10, 1 billete de $5 y 3 monedas de $1. 
// Concepto clave: Uso del operador módulo (%) y división entera (/). 
   

#include <iostream>

int main() {
//----datos de entrada----
    int monto_total_en_dinero = 0;

    std::cout << "Ingrese la cantidad entera de dinero: "; 
    std::cin >> monto_total_en_dinero;
   
//----desglose de billetes----
    int cantidad_billetes_de_20 = monto_total_en_dinero / 20;
    int resto_despues_de_20 = monto_total_en_dinero % 20;

    int cantidad_billetes_de_10 = resto_despues_de_20 / 10;
    int resto_despues_de_10 = resto_despues_de_20 % 10;

    int cantidad_billetes_de_5 = resto_despues_de_10 / 5;
    int cantidad_monedas_de_1 = resto_despues_de_10 % 5;
    
//----datos de salida----
    std::cout << "Billetes de 20: " << cantidad_billetes_de_20 << "\n";
    std::cout << "Billetes de 10: " << cantidad_billetes_de_10 << "\n";
    std::cout << "Billetes de 5 : " << cantidad_billetes_de_5 << "\n";
    std::cout << "Monedas de 1  : " << cantidad_monedas_de_1 << "\n";

    return 0;
}

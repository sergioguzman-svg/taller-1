
// ejercicio_2:El Algoritmo de Intercambio (Swap) 
// enunciado:Intercambia valores de A y B sin variable auxiliar, A tome el valor de B y vicebersa.
// Restricción:No se permite el uso de una tercera variable auxiliar.
// Concepto clave: Propiedades de la suma y la resta en asignaciones sucesivas. 

#include <iostream>

int main() {
//---- datos de entrada----
    int valor_en_a = 0;
    int valor_en_b = 0;

    std::cout << "Ingrese el valor entero A: ";
    std::cin >> valor_en_a;
    std::cout << "Ingrese el valor entero B: ";
    std::cin >> valor_en_b;

//---Intercambio con suma y resta---
    valor_en_a = valor_en_a + valor_en_b;
    valor_en_b = valor_en_a - valor_en_b;
    valor_en_a = valor_en_a - valor_en_b;

//----datos de salida----
    std::cout << "Después del intercambio:\n";
    std::cout << "A = " << valor_en_a << "\n";
    std::cout << "B = " << valor_en_b << "\n";

    return 0;
}

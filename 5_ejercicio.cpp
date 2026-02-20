
// ejercicio 5:Inversión de Dígitos (Aritmética de Enteros) 
// enunciado:programa debe permitir el ingreso de un número entero de exactamente tres cifras (por ejemplo, 729). 
// Concepto clave: Aislamiento de unidades, decenas y centenas mediante potencias de 10.
// Restriccion: sin utilizar cadenas de texto (string), el programa debe imprimir el número invertido (927).

#include <iostream>

int main() {
//----datos de entrada----
    int numero_tres_cifras = 0;

    std::cout << "Ingrese un numero entero de 3 cifras: ";
    std::cin >> numero_tres_cifras;
    
//----processo de aislado----
    int digito_unidades = numero_tres_cifras % 10;
    int digito_decenas = (numero_tres_cifras / 10) % 10;
    int digito_centenas = numero_tres_cifras / 100;

    int numero_invertido = (digito_unidades * 100) + (digito_decenas * 10) + digito_centenas;

//----datos de salida----
    std::cout << "Numero invertido: " << numero_invertido << "\n";

    return 0;
}

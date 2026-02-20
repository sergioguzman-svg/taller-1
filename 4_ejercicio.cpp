
// ejercicio 4:programa que calcule el área de un triángulo conociendo únicamente la longitud de sus tres lados (a, b, c).
// Calcular:area de un triangulo usando la formula de Heron.
// Requiere: <cmath> para sqrt.

#include <iostream>
#include <cmath>

int main() {
    
//----datos de entrada----
    double lado_a = 0.0;
    double lado_b = 0.0;
    double lado_c = 0.0;

    std::cout << "Ingrese el lado a: ";
    std::cin >> lado_a;
    std::cout << "Ingrese el lado b: ";
    std::cin >> lado_b;
    std::cout << "Ingrese el lado c: ";
    std::cin >> lado_c;

//----caculo con formula----
    double semiperimetro_s = (lado_a + lado_b + lado_c) / 2.0;
    double area_heron = std::sqrt(semiperimetro_s * (semiperimetro_s - lado_a) * (semiperimetro_s - lado_b) * (semiperimetro_s - lado_c));

//----datos de salida----
    std::cout << "Area del triangulo: " << area_heron << "\n";

    return 0;
}

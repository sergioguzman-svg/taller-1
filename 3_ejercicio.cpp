
// ejercicio 3:Nómina con Deducciones Legales
// Enunciado:programa que calcule el salario neto de un colaborador.
// Requisitos:Se debe ingresar el valor de la hora y la cantidad de horas trabajadas en el mes.
/**calcular:
 * Salario Bruto.
 * Descuento por Retención en la fuente (12%). 
 * Descuento por Seguridad Social (5%).
 * Salario Neto Final. 
 */
// Concepto clave:Manejo de tipos de datos float o double y precedencia de operadores. 


#include <iostream>

int main() {
    
//----datos de entrada----
    double valor_de_la_hora = 0.0;
    double cantidad_horas_trabajadas = 0.0;

    std::cout << "Ingrese el valor de la hora: ";
    std::cin >> valor_de_la_hora;

    std::cout << "Ingrese la cantidad de horas trabajadas en el mes: ";
    std::cin >> cantidad_horas_trabajadas;
    
//----caculos----
    double salario_bruto = valor_de_la_hora * cantidad_horas_trabajadas;

    double descuento_retencion_fuente = salario_bruto * 0.12; // 12%
    double descuento_seguridad_social = salario_bruto * 0.05; // 5%

    double salario_neto = salario_bruto - descuento_retencion_fuente - descuento_seguridad_social;

//----datos de salida----
    std::cout << "Salario bruto: " << salario_bruto << "\n";
    std::cout << "Retencion en la fuente (12%): " << descuento_retencion_fuente << "\n";
    std::cout << "Seguridad social (5%): " << descuento_seguridad_social << "\n";
    std::cout << "Salario neto: " << salario_neto << "\n";

    return 0;
}

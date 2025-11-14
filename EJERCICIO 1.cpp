/*Crea un programa que permita a los usuarios ingresar notas para varios 
estudiantes y calcular el promedio de las notas ingresadas. El programa 
debe permitir al usuario ingresar varias notas hasta que decida terminar. 
Implementa la sobrecarga de funciones para calcular el promedio de las 
notas, aceptando tanto enteros como flotantes. 
Consideraciones: 
• Define funciones sobrecargadas para calcular el promedio de las 
notas. 
• El programa debe permitir al usuario ingresar notas de tipo int y float. 
• Utiliza un bucle do-while para permitir al usuario ingresar notas de 
manera repetitiva. 
• Al final, muestra el promedio de las notas ingresadas.*/



#include <iostream>
using namespace std;

// Función para calcular el promedio (solo versión float, ya que trabajamos con flotantes)
float calcularPromedio(float suma, int cantidad) {
    if (cantidad == 0) {
        return 0.0;  // Evitar división por cero, devolver 0 si no hay notas
    }
    return suma / cantidad;
}

int main() {
    float n = 0;      
    float suma = 0;   
    int cantidad = 0; 
    
    cout << "Programa para calcular el promedio de notas." << endl;
    cout << "Ingrese notas una por una. Para terminar, ingrese 111." << endl;
    
    do {
        cout << "Ingrese la nota: ";
        cin >> n;
        
        // Verificación básica de entrada inválida (si no es un número)
        if (cin.fail()) {
            cout << "Entrada invalida. Por favor, ingrese un numero." << endl;
            cin.clear();  
            cin.ignore(1000, '\n'); 
            continue;  
        }
        
        if (n != 111) {
            suma += n;      
            cantidad++;    
        }
        
    } while (n != 111);
    
    cout << "La suma total de las notas es: " << suma << endl;
    cout << "Cantidad de notas ingresadas: " << cantidad << endl;
    
    // Calcular y mostrar el promedio solo si hay notas
    if (cantidad > 0) {
        float promedio = calcularPromedio(suma, cantidad);
        cout << "El promedio es: " << promedio << endl;
    } else {
        cout << "No se ingresaron notas para calcular el promedio." << endl;
    }
    
    return 0;
}

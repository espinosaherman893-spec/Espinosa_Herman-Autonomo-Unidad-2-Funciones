/*Desarrolla un programa que resuelva ecuaciones cuadráticas de la 
forma ax² + bx + c = 0. 
Implementa una función que calcule el discriminante (D = b² - 4ac) y 
otra función que, según su valor, determine si la ecuación tiene: 
• Dos soluciones reales y distintas 
• Una solución real doble 
• Dos soluciones complejas 
Las soluciones deben mostrarse con dos cifras decimales si existen.*/

#include <iostream>
#include <cmath>
#include <iomanip>  

using namespace std;

// Función para calcular el discriminante D = b² - 4ac
double calcularDiscriminante(double a, double b, double c) {
    return b * b - 4 * a * c;
}

void resolverEcuacion(double a, double b, double c) {
    
    if (a == 0) {
        cout << "Error: El coeficiente 'a' no puede ser cero en una ecuación cuadrática." << endl;
        return;
    }
    
    double D = calcularDiscriminante(a, b, c);
    
    cout << fixed << setprecision(2);  // Mostrar con dos cifras decimales
    
    if (D > 0) {
        // Dos soluciones reales distintas
        double x1 = (-b + sqrt(D)) / (2 * a);
        double x2 = (-b - sqrt(D)) / (2 * a);
        cout << "La ecuación tiene dos soluciones reales y distintas:" << endl;
        cout << "x1 = " << x1 << endl;
        cout << "x2 = " << x2 << endl;
    } else if (D == 0) {
        
        double x = -b / (2 * a);
        cout << "La ecuación tiene una solución real doble:" << endl;
        cout << "x = " << x << endl;
    } else {
        
        double parteReal = -b / (2 * a);
        double parteImaginaria = sqrt(-D) / (2 * a);
        cout << "La ecuación tiene dos soluciones complejas:" << endl;
        cout << "x1 = " << parteReal << " + " << parteImaginaria << "i" << endl;
        cout << "x2 = " << parteReal << " - " << parteImaginaria << "i" << endl;
    }
}

int main() {
    double a, b, c;
    
    cout << "Ingrese los coeficientes de la ecuación ax² + bx + c = 0:" << endl;
    cout << "a: ";
    cin >> a;
    cout << "b: ";
    cin >> b;
    cout << "c: ";
    cin >> c;
    
    resolverEcuacion(a, b, c);
    
    return 0;
}

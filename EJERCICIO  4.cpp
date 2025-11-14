/* Escribe un programa que reciba un número entero positivo entre 1 y 
999, y lo convierta en texto. 
Por ejemplo: 
• 15 → quince 
• 230 → doscientos treinta 
• 999 → novecientos noventa y nueve 
No utilices arreglos ni cadenas; resuélvelo con funciones, condicionales 
anidados y casos especiales por separado. */

#include <iostream>
using namespace std;

// Función para imprimir unidades (1-9)
void imprimirUnidad(int u) {
    if (u == 1) cout << "uno";
    else if (u == 2) cout << "dos";
    else if (u == 3) cout << "tres";
    else if (u == 4) cout << "cuatro";
    else if (u == 5) cout << "cinco";
    else if (u == 6) cout << "seis";
    else if (u == 7) cout << "siete";
    else if (u == 8) cout << "ocho";
    else if (u == 9) cout << "nueve";
}


void imprimirDecenas(int d, int u) {
    if (d == 0) {
        // Solo unidades
        imprimirUnidad(u);
    } else if (d == 1) {
        // Casos especiales 10-19
        if (u == 0) cout << "diez";
        else if (u == 1) cout << "once";
        else if (u == 2) cout << "doce";
        else if (u == 3) cout << "trece";
        else if (u == 4) cout << "catorce";
        else if (u == 5) cout << "quince";
        else if (u == 6) cout << "dieciseis";
        else if (u == 7) cout << "diecisiete";
        else if (u == 8) cout << "dieciocho";
        else if (u == 9) cout << "diecinueve";
    } else if (d == 2) {
        // Veinte y veinti-
        if (u == 0) cout << "veinte";
        else {
            cout << "veinti";
            imprimirUnidad(u);
        }
    } else {
        // Decenas 30-90
        if (d == 3) cout << "treinta";
        else if (d == 4) cout << "cuarenta";
        else if (d == 5) cout << "cincuenta";
        else if (d == 6) cout << "sesenta";
        else if (d == 7) cout << "setenta";
        else if (d == 8) cout << "ochenta";
        else if (d == 9) cout << "noventa";
        
        // Agregar " y " si hay unidades
        if (u > 0) {
            cout << " y ";
            imprimirUnidad(u);
        }
    }
}

void imprimirCentenas(int c, int d, int u) {
    if (c == 1) {
        // Caso especial para 100
        if (d == 0 && u == 0) cout << "cien";
        else cout << "ciento";
    } else if (c == 2) cout << "doscientos";
    else if (c == 3) cout << "trescientos";
    else if (c == 4) cout << "cuatrocientos";
    else if (c == 5) cout << "quinientos";
    else if (c == 6) cout << "seiscientos";
    else if (c == 7) cout << "setecientos";
    else if (c == 8) cout << "ochocientos";
    else if (c == 9) cout << "novecientos";
    
    if (c > 0 && (d > 0 || u > 0)) cout << " ";
    
    imprimirDecenas(d, u);
}

int main() {
    int num;
    cout << "Ingrese un numero entero positivo entre 1 y 999: ";
    cin >> num;
    
    // Validación de rango
    if (num < 1 || num > 999) {
        cout << "Numero fuera de rango." << endl;
        return 1;
    }
    
    // Descomponer el número
    int c = num / 100;          
    int d = (num % 100) / 10;   
    int u = num % 10;           
    
    imprimirCentenas(c, d, u);
    cout << endl;
    
    return 0;
}

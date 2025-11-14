/*Desarrolla un programa que convierta una cantidad en dinero a 
monedas de diferentes denominaciones. El programa debe utilizar 
1 
funciones para calcular el número de monedas que corresponden a 
cada denominación (por ejemplo, 1 dólar y 50, 25, 10, 5, 1 centavos). 
Consideraciones: 
• Crea una función que reciba una cantidad en dinero y devuelva el 
número de monedas de cada denominación. 
• El programa debe permitir al usuario in*/


#include <iostream>  
#include <cmath>     
using namespace std;

// Función para calcular el cambio en monedas 
void cambio(long long centavos) {  

    long long dolar = centavos / 100;  
    long long resto = centavos % 100; 
    
    long long c50 = resto / 50;        
    resto %= 50;
    
    long long c25 = resto / 25;        
    resto %= 25;
    
    long long c10 = resto / 10;       
    resto %= 10;
    
    long long c5 = resto / 5;          
    resto %= 5;
    
    long long c1 = resto;            
    
    cout << "Monedas de Dólar (100 centavos): " << dolar << endl;
    cout << "Monedas de 50 centavos: " << c50 << endl;
    cout << "Monedas de 25 centavos: " << c25 << endl;
    cout << "Monedas de 10 centavos: " << c10 << endl;
    cout << "Monedas de 5 centavos: " << c5 << endl;
    cout << "Monedas de 1 centavo: " << c1 << endl;
}

int main() {
    double plata;  // double para entrada precisa de decimales
    cout << "Ingrese la cantidad en dólares (e.g., 1.50): " << endl;
    cin >> efectivo;
    
	 
    if (cin.fail() || efectivo < 0) {
        cout << "Entrada inválida. Ingrese un número positivo." << endl;
        return 1;  
    }
    
    
    long long centavos = round(efectivo * 100);  // round asegura conversión precisa
    
    
    cambio(centavos);
    
    return 0; 
}


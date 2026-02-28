#include "Calculadora.h"
#include <iostream>
using namespace std;

int main() {
    double num1, num2;
    string operacion;
    cout << "Ingrese dos números\n"
    << "Primer número: ";
    cin >> num1;

    cout << "Segundo número: ";
    cin >> num2;

    cout << "Ingrese la operación [+ - * /]: ";
    cin >> operacion;

    switch (operacion[0]) {
        case '+':
            cout << "Resultado: " << suma(num1, num2) << endl;
            break;
        case '-':
            cout << "Resultado: " << resta(num1, num2) << endl;
            break;
        case '*':
            cout << "Resultado: " << multiplicacion(num1, num2) << endl;
            break;
        case '/':
            try {
                cout << "Resultado: " << division(num1, num2) << endl;
            } catch (const char* msg) {
                cerr << msg << endl;
            }
            break;
        default:
            cerr << "Operación no válida" << endl;
            break;
    }


}

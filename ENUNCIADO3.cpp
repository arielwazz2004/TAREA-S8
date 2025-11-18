#include <iostream>
using namespace std;

double calcularDescuento(double precio, double porcentaje) {
    return precio * (porcentaje / 100.0);
}

double calcularTotalPagar(double precioBase, double desc1, double desc2) {
    double d1 = calcularDescuento(precioBase, desc1);
    double d2 = calcularDescuento(precioBase, desc2);
    return precioBase - d1 - d2;
}

int main() {
    double precioBase, d1, d2;

    cout << "Ingrese precio del plan mensual: ";
    cin >> precioBase;

    cout << "Ingrese porcentaje del descuento por fidelidad: ";
    cin >> d1;

    cout << "Ingrese porcentaje del descuento promocional: ";
    cin >> d2;

    double total = calcularTotalPagar(precioBase, d1, d2);

    cout << "Total a pagar: $" << total << endl;

    return 0;
}

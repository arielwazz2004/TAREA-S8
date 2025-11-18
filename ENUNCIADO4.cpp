#include <iostream>
#include <iomanip>
using namespace std;

double calcularIVA(double base) {
    return base * 0.15;
}

double calcularICE(double base) {
    return base * 0.15;
}

double descuentoTerceraEdad(double base, int edad) {
    if (edad > 65) return base * 0.50;
    return 0;
}

double descuentoInstalacion(string metodoPago) {
    if (metodoPago == "tarjeta") return 120 * 0.50;
    if (metodoPago == "efectivo") return 120 * 0.10;
    return 0;
}

int main() {
    int opcion;
    double base, iva, ice, totalMensual, descEdad, instDesc;
    int edad;
    string metodo;

    do {
        cout << "\nMENU DE SERVICIOS CLARO EP \n";
        cout << "1. Telefonia Fija ($7.99)\n";
        cout << "2. TV Satelital ($28.50)\n";
        cout << "3. Internet Hogar ($18.00)\n";
        cout << "4. Salir\n";
        cin >> opcion;

        if (opcion == 4) break;

        switch (opcion) {
            case 1: base = 7.99; ice = 0; break;
            case 2: base = 28.50; ice = calcularICE(base); break;
            case 3: base = 18.00; ice = 0; break;
            default: cout << "Opción invalida.\n"; continue;
        }

        iva = calcularIVA(base);

        cout << "Ingrese edad: ";
        cin >> edad;
        descEdad = descuentoTerceraEdad(base, edad);

        totalMensual = base - descEdad + iva + ice;

        cout << "Mettodo de pago para instalación (tarjeta/efectivo/otro): ";
        cin >> metodo;
        instDesc = descuentoInstalacion(metodo);

        double totalInst = 120 - instDesc;

        cout << fixed << setprecision(2);
        cout << "\nRESUMEN\n";
        cout << "Base: $" << base << endl;
        cout << "IVA: $" << iva << endl;
        cout << "ICE: $" << ice << endl;
        cout << "Descuento tercera edad: $" << descEdad << endl;
        cout << "Precio mensual: $" << totalMensual << endl;
        cout << "Costo instalacion final: $" << totalInst << endl;

    } while (opcion != 4);

    return 0;
}

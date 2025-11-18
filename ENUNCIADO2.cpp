#include <iostream>
using namespace std;

void ingresarDatos(double precios[], int tam) {
    for (int i = 0; i < tam; i++) {
        cout << "Ingrese precio " << i+1 << ": ";
        cin >> precios[i];
    }
}

void encontrarMayorMenor(double precios[], int tam, double &mayor, double &menor) {
    mayor = precios[0];
    menor = precios[0];

    for (int i = 1; i < tam; i++) {
        if (precios[i] > mayor) mayor = precios[i];
        if (precios[i] < menor) menor = precios[i];
    }
}

void mostrarDatosProgramador() {
    cout << "\nDatos del programador\n";
    cout << "Nombre: Ariel Campoverde\n";
    cout << "Carrera: Desarrollo de Software\n";
    cout << "Curso: C++\n";
}

void calcularDescuento() {
    string producto;
    double precio;

    cout << "\nNombre del producto: ";
    cin >> producto;
    cout << "Precio: ";
    cin >> precio;

    if (precio > 1000) {
        double descuento = precio * 0.10;
        cout << "Descuento aplicado: $" << descuento << endl;
        cout << "Precio final: $" << precio - descuento << endl;
    } else {
        cout << "No tiene descuento. Precio final: $" << precio << endl;
    }
}

int main() {
    double precios[8];
    double mayor, menor;

    ingresarDatos(precios, 8);
    encontrarMayorMenor(precios, 8, mayor, menor);

    cout << "\nMayor precio: " << mayor << endl;
    cout << "Menor precio: " << menor << endl;

    mostrarDatosProgramador();
    calcularDescuento();

    return 0;
}

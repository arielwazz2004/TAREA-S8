#include <iostream>
using namespace std;

void llenarArreglo(int arr[], int tam, bool &lleno) {
    cout << "\nLlenar arreglo\n";
    for (int i = 0; i < tam; i++) {
        cout << "Ingrese el valor " << i << ": ";
        cin >> arr[i];
    }
    lleno = true;
    cout << "Arreglo lleno correctamente.\n";
}

void sumarArreglo(int arr[], int tam, bool lleno) {
    if (!lleno) {
        cout << "Error: El arreglo no ha sido llenado aún.\n";
        return;
    }

    int suma = 0;
    for (int i = 0; i < tam; i++) {
        suma += arr[i];
    }
    cout << "La suma de los elementos es: " << suma << "\n";
}

void modificarValor(int arr[], int tam, bool lleno) {
    if (!lleno) {
        cout << "ERROR: El arreglo no ha sido llenado aún.\n";
        return;
    }

    int indice;
    cout << "Ingrese una posicion (0–4): ";
    cin >> indice;

    if (indice < 0 || indice >= tam) {
        cout << "ERROR: Posición fuera de rango.\n";
        return;
    }

    cout << "Ingrese el nuevo valor: ";
    cin >> arr[indice];

    cout << "Valor actualizado correctamente.\n";
}

int main() {
    int arr[5];
    bool lleno = false;
    int opcion;

    do {
        cout << "MENU";
        cout << "1. Llenar arreglo\n";
        cout << "2. Sumar elementos\n";
        cout << "3. Modificar posicion\n";
        cout << "4. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1: llenarArreglo(arr, 5, lleno); break;
            case 2: sumarArreglo(arr, 5, lleno); break;
            case 3: modificarValor(arr, 5, lleno); break;
            case 4: cout << "Saliendo.\n"; break;
            default: cout << "Opcion invalida.\n";
        }

    } while (opcion != 4);

    return 0;
}

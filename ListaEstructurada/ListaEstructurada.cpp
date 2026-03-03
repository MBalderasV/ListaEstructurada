// ListaEstructurada.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>

// 1. Definimos la estructura de datos (Pura información, sin métodos)
struct Nodo {
    int dato;
    Nodo* siguiente;
};

// 2. Funciones globales que operan sobre los Nodos

// Función para reservar memoria y configurar un nuevo nodo
Nodo* crearNodo(int valor) {
    Nodo* nuevoNodo = new Nodo;
    nuevoNodo->dato = valor;
    nuevoNodo->siguiente = nullptr;
    return nuevoNodo;
}

// Función para insertar. 
// OJO: Recibe un puntero por referencia (Nodo*&) para poder modificar la cabeza real en el main.
void insertarAlFinal(Nodo*& cabeza, int valor) {
    Nodo* nuevoNodo = crearNodo(valor);

    // Si la lista está vacía, el nuevo nodo se convierte en la cabeza
    if (cabeza == nullptr) {
        cabeza = nuevoNodo;
        return;
    }

    // Si ya hay elementos, recorremos hasta el final
    Nodo* temporal = cabeza;
    while (temporal->siguiente != nullptr) {
        temporal = temporal->siguiente;
    }

    // Conectamos el último nodo con el nuevo
    temporal->siguiente = nuevoNodo;
}

// Función para imprimir. Aquí pasamos el puntero normal (copia) porque no vamos a modificar la cabeza.
void mostrarLista(Nodo* cabeza) {
    if (cabeza == nullptr) {
        std::cout << "La lista esta vacia.\n";
        return;
    }

    Nodo* temporal = cabeza;
    std::cout << "Lista estructurada: ";
    while (temporal != nullptr) {
        std::cout << "[" << temporal->dato << "] -> ";
        temporal = temporal->siguiente;
    }
    std::cout << "nullptr\n";
}

// En el paradigma estructurado no hay "destructores" automáticos.
// Es obligatorio hacer una función para limpiar la memoria manualmente.
void liberarLista(Nodo*& cabeza) {
    Nodo* temporal;
    while (cabeza != nullptr) {
        temporal = cabeza;           // Guardamos el nodo actual
        cabeza = cabeza->siguiente;  // Avanzamos la cabeza al siguiente
        delete temporal;             // Destruimos el nodo guardado
    }
    cabeza = nullptr; // Por seguridad, dejamos el puntero nulo al terminar
}

int main() {
    // 3. En el main, la lista entera se representa con un simple puntero a la cabeza
    Nodo* cabeza = nullptr;

    // Llamamos a las funciones pasándoles nuestra "cabeza"
    insertarAlFinal(cabeza, 10);
    insertarAlFinal(cabeza, 20);
    insertarAlFinal(cabeza, 30);

    mostrarLista(cabeza); // Salida: Lista estructurada: [10] -> [20] -> [30] -> nullptr

    // Limpieza vital antes de que el programa termine
    liberarLista(cabeza);

    return 0;
}

// Ejecutar programa: Ctrl + F5 o menú Depurar > Iniciar sin depurar
// Depurar programa: F5 o menú Depurar > Iniciar depuración

// Sugerencias para primeros pasos: 1. Use la ventana del Explorador de soluciones para agregar y administrar archivos
//   2. Use la ventana de Team Explorer para conectar con el control de código fuente
//   3. Use la ventana de salida para ver la salida de compilación y otros mensajes
//   4. Use la ventana Lista de errores para ver los errores
//   5. Vaya a Proyecto > Agregar nuevo elemento para crear nuevos archivos de código, o a Proyecto > Agregar elemento existente para agregar archivos de código existentes al proyecto
//   6. En el futuro, para volver a abrir este proyecto, vaya a Archivo > Abrir > Proyecto y seleccione el archivo .sln

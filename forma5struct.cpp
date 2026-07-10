#include <iostream>
#include <string>
#include <cstring> // Para usar strcpy con el char[]
using namespace std;

//la única diferencia es que todo lo que se pone dentro es público por defecto Por lo tanto no se puede meter un constructor
// Estructura con una función constructora adentro
struct Persona {
    string cedula;
    char apellido[20];
    string nombre;
    float sueldo;

    // Constructor para asignar valores de una
    Persona(string _cedula, const char* _apellido, string _nombre, float _sueldo) {
        cedula = _cedula;
        strcpy(apellido, _apellido);
        nombre = _nombre;
        sueldo = _sueldo;
    }
};

int main() {
    // Creamos la variable y le pasamos los datos directamente en una sola línea
    Persona p1("172xxxxxxx", "Perez", "Juan", 900.00);
    
    return 0;
}

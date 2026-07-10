#include <iostream>
#include <string>
using namespace std;

// Primero definmos el "molde" de la estructura y más abajo, dentro del main o de cualquier función Solo definimos el molde
struct Persona {
    string cedula;
    char apellido[20];
    string nombre;
    float sueldo;
};

int main() {
    // Creamos la variable después
    Persona p1; 
    p1.sueldo = 450.50;
    return 0;
}

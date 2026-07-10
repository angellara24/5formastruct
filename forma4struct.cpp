#include <iostream>
#include <string>
using namespace std;

// Se usa typedef para darle un "alias" o un nombre más corto al tipo de estructura.
// Usamos typedef al inicio y el alias va al final antes del ';'
typedef struct {
    string cedula;
    char apellido[20];
    string nombre;
    float sueldo;
} PersonaAlias; //  Este es el nombre que usaremos

int main() {
    // Usamos el alias para crear la variable
    PersonaAlias p1;
    p1.sueldo = 380.00;
    return 0;
}

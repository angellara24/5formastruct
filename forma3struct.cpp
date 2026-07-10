#include <iostream>
#include <string>
using namespace std;

// cuando solo necesitamos un par de variables específicas y saber que no vamos 
// a volver a usar ese molde en ninguna otra parte del código. No tiene nombre después de la palabra 'struct'
struct {
    string cedula;
    char apellido[20];
    string nombre;
    float sueldo;
} empleado1, empleado2; // Solo podemos usar estas dos

int main() {
    empleado1.sueldo = 750.00;
    return 0;
}

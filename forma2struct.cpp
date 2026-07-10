#include <iostream>
#include <string>
using namespace std;
//definimos el molde de la estructura y antes del punto y coma final creas de una vez las variables que vas a usar.
//  Definimos el molde y creamos las variables 'p1' y 'p2' de un solo golpe
struct Persona {
    string cedula;
    char apellido[20];
    string nombre;
    float sueldo;
} p1, p2; //  Aquí se crean ya listas para usar

int main() {
    p1.sueldo = 500.00;
    p2.sueldo = 600.00;
    return 0;
}

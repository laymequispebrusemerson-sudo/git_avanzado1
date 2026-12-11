[200~#include <iostream>
using namespace std;

class Estudiante {
    public:
        string nombre;
        int edad;
        double nota;

        void mostrarDatos() {
            cout << "Nombre: " << nombre << endl;
            cout << "Edad: " << edad << endl;
            cout << "Nota: " << nota << endl;
        }

        void verificarNota() {
            if (nota >= 11) {
                cout << "Estado: Aprobado" << endl;
            } else {
                cout << "Estado: Desaprobado" << endl;
            }
        }
};

int main() {
    Estudiante alumno1;

    alumno1.nombre = "Brus";
    alumno1.edad = 17;
    alumno1.nota = 16;

    alumno1.mostrarDatos();
    alumno1.verificarNota();

    return 0;
}

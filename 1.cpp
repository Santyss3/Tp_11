#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Alumno {
private:
    string nombre;
    double nota1;
    double nota2;
    double nota3;
    int edad;

public:
    Alumno(string nombre, double nota1, double nota2, double nota3, int edad)
        : nombre(nombre), nota1(nota1), nota2(nota2), nota3(nota3), edad(edad) {}

    string getNombre() const { return nombre; }
    int getedad() const { return edad; }
    double getNota1() const { return nota1; }
    double getNota2() const { return nota2; }
    double getNota3() const { return nota3; }

    double calcularPromedio() const {
        return (nota1 + nota2 + nota3) / 3;
    }
    
    double notaMinima() const {
    double min = nota1;
    if (nota2 < min){min = nota2;}
    if (nota3 < min){min = nota3;}
    return min;
    }
    double notaMaxima() const {
    double max = nota1;
    if (nota2 > max){max = nota2;}
    if (nota3 > max){max = nota3;}
    return max;
    }
    string getestado() const {
        float prom = calcularPromedio();
        if(prom<7){
            return "desaprobado";
        }else{
            return "aprobado";
        }
    }
};

int main() {
    vector<Alumno> alumnos;

    string nombre;
    double nota1, nota2, nota3;
    int edad;
    int numAlumnos;
    cout << "Ingrese el número de alumnos: ";
    cin >> numAlumnos;

    for (int i = 0; i < numAlumnos; i++) {
        cout << "\nIngrese el nombre del alumno: ";
        cin >> nombre;
        cout << "Ingrese la edad: ";
        cin >> edad;
        cout << "Ingrese la nota 1: ";
        cin >> nota1;
        cout << "Ingrese la nota 2: ";
        cin >> nota2;
        cout << "Ingrese la nota 3: ";
        cin >> nota3;

        alumnos.push_back(Alumno(nombre, nota1, nota2, nota3, edad));
    }
    cout << "\n Datos de los alumnos:\n";
    for (const auto& alumno : alumnos) {
        cout << "Nombre: " << alumno.getNombre() << endl;
        cout << "Edad: " << alumno.getedad() << endl;
        cout << "Nota 1: " << alumno.getNota1() << endl;
        cout << "Nota 2: " << alumno.getNota2() << endl;
        cout << "Nota 3: " << alumno.getNota3() << endl;
        cout << "Promedio: " << alumno.calcularPromedio() << endl;
        float prominv=alumno.calcularPromedio();
        float promedio=0;
        promedio=(promedio+prominv)/numAlumnos;
        cout << "Estado: " << alumno.getestado() << endl;
        cout<<"Nota Minima: "<<alumno.notaMinima()<< endl;
        cout<<"Nota Maxima: "<< alumno.notaMaxima()<<endl;
        cout<<"Promedio General: "<<promedio<<endl;
        cout << "-----------------------------\n";
    }

    string nombreBuscado;
    cout << "\nIngrese el nombre del alumno a buscar: ";
    cin >> nombreBuscado;

    bool encontrado = false;

    for (auto& alumno : alumnos) {   
        if (alumno.getNombre() == nombreBuscado) {
            cout << "\n=== Alumno encontrado ===\n";
            cout << "Nombre: " << alumno.getNombre() << endl;
            cout << "Edad: " << alumno.getedad() << endl;
            cout << "Promedio: " << alumno.calcularPromedio() << endl;
            cout << "Estado: " << alumno.getestado() << endl;
            cout<<"Nota Minima: "<<alumno.notaMinima()<< endl;
            cout<<"Nota Maxima: "<< alumno.notaMaxima()<<endl;
            encontrado = true;
            break;
        }
    }

    if (!encontrado) {
        cout << "\nNo existe un alumno con ese nombre.\n";
    }

    return 0;
}

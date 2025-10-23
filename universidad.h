//
// Created by rrivas on 23/10/2025.
//

#ifndef UNIVERSIDAD_H
#define UNIVERSIDAD_H

#include <iostream>
#include <ostream>
#include <string>
#include <vector>
using namespace std;

class Curso {
    string nombre;
    string codigo;
public:
    Curso() = default;
    Curso(const string& nombre, const string& codigo): nombre(nombre), codigo(codigo) {}
    // METODOS GET
    [[nodiscard]] string get_nombre() const { return nombre; }
    [[nodiscard]] string get_codigo() const { return codigo; }
};

class Alumno {
    string nombre;
    vector<Curso*> cursos;
public:
    Alumno() = default;
    Alumno(const string& nombre): nombre(nombre) {}
    ~Alumno() {}

    [[nodiscard]] string get_nombre() const { return nombre; }

    void agregar_curso(const Curso& curso) {
        cursos.push_back(new Curso(curso));
    }
    void imprimir_alumno() {
        cout << nombre << endl;
    }
    void imprimir_cursos() {
        for (Curso* curso : cursos) {
            cout << "-" << curso->get_codigo() << curso->get_nombre() << endl;
        }
    }
};

class Universidad {
    string nombre;
    vector<Alumno*> alumnos;
    vector<Curso*> cursos;
public:
    Universidad() = default;
    Universidad(const string& nombre): nombre(nombre) {}
    [[nodiscard]] string get_nombre() const { return nombre; }
    void agregar_curso(const Curso& curso) {
        cursos.push_back(new Curso(curso));
    }
    void agregar_alumno(const Alumno& alumno) {
        alumnos.push_back(new Alumno(alumno));
    }
    void imprimir_cursos() {
        for (Curso* curso : cursos) {
            cout << "-" << curso->get_nombre() << endl;
        }
    }
    void imprimir_alumnos() {
        for (Alumno* alumno : alumnos) {
            cout << "-" << alumno->get_nombre() << endl;
        }
    }
};
#endif //UNIVERSIDAD_H

//
// Created by rrivas on 23/10/2025.
//

#ifndef PEDIDOS_H
#define PEDIDOS_H

#include <iostream>
#include <string>
using namespace std;

class Pedido {
    string fecha;
    double importe = 0.0;
public:
    Pedido() = default;
    Pedido(const string& fecha, const double importe): fecha(fecha), importe(importe) {}
    double get_importe() { return importe; }
    string get_fecha() { return fecha; }
};

class Cliente {
    string nombre;
    Pedido* pedido;
public:
    Cliente() =default;
    Cliente(const string& nombre): nombre(nombre) {}
    string get_nombre() { return nombre; }
    void actualizar_pedido(Pedido* pedido) {
        this->pedido = pedido;
    }
    void show_cliente() {
        cout << "Nombre: " << nombre << endl;
        cout << "Pedido: " << endl;
        cout << '\t'
            << "fecha: " << pedido->get_fecha()
            << " importe: " << pedido->get_importe() << endl;
    }
};


#endif //PEDIDOS_H

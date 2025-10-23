#include <iostream>
#include "pedido.h"

void ejemplo_pedido_1() {
    Pedido ped_1("24-12-2025", 1000);
    Pedido ped_2("24-10-2025", 7000);
    Pedido ped_3;
    Cliente clie_1("Juan Perez");
    clie_1.actualizar_pedido(&ped_1);
    clie_1.show_cliente();
    clie_1.actualizar_pedido(&ped_2);
    clie_1.show_cliente();

}

int main() {
    ejemplo_pedido_1();
    return 0;
}

#include <iostream>
#include <string>

class Producto {
public:
    std::string nombre;
    double precio;
    int stock;

    Producto(std::string n, double p, int s) {
        nombre = n;

        if (p >= 0) {
            precio = p;
        } else {
            precio = 0;
        }

        if (s >= 0) {
            stock = s;
        } else {
            stock = 0;
        }
    }

    Producto(std::string n, double p) {
        nombre = n;

        if (p >= 0) {
            precio = p;
        } else {
            precio = 0;
        }

        stock = 0;
    }

    // Destructor
    ~Producto() {
        std::cout << "Producto "
                  << nombre
                  << " eliminado del sistema."
                  << std::endl;
    }

    void vender(int cantidad) {
        if (cantidad <= stock) {
            stock -= cantidad;

            std::cout << "Venta exitosa. Stock restante: "
                      << stock
                      << std::endl;
        } else {
            std::cout << "Stock insuficiente."
                      << std::endl;
        }
    }

    void reabastecer(int cantidad) {
        stock += cantidad;

        std::cout << "Reabastecer: "
                  << cantidad
                  << " unidades. Stock: "
                  << stock
                  << std::endl;
    }

    void imprimir() const {
        std::cout << nombre
                  << " | $"
                  << precio
                  << " | Stock: "
                  << stock
                  << std::endl;
    }
};

int main() {

    Producto laptop("Laptop", 1200, 5);

    laptop.imprimir();

    laptop.vender(2);

    laptop.vender(10);

    laptop.reabastecer(10);

    laptop.imprimir();

    return 0;
}
#include <iostream>
#include <string>

class ItemInventario {
private:
    std::string codigo;
    std::string nombre;
    int cantidad;
    double precio;

public:

    ItemInventario(std::string c, std::string n,
                   int cant, double p) {

        codigo = c;
        nombre = n;

        if (cant >= 0) {
            cantidad = cant;
        } else {
            cantidad = 0;
        }

        if (p >= 0) {
            precio = p;
        } else {
            precio = 0;
        }
    }


    const std::string& getCodigo() const {
        return codigo;
    }

    const std::string& getNombre() const {
        return nombre;
    }

    int getCantidad() const {
        return cantidad;
    }

    double getPrecio() const {
        return precio;
    }

    // Setters

    void setCantidad(int cant) {
        if (cant >= 0) {
            cantidad = cant;
        }
    }

    void setPrecio(double p) {
        if (p >= 0) {
            precio = p;
        }
    }


    double valorTotal() const {
        return cantidad * precio;
    }

    void vender(int n) {

        if (n <= cantidad) {
            cantidad -= n;

            std::cout
                << "Venta de "
                << n
                << " unidades. Quedan: "
                << cantidad
                << std::endl;
        }
        else {
            std::cout
                << "Stock insuficiente. Solo hay "
                << cantidad
                << " unidades."
                << std::endl;
        }
    }

    void reabastecer(int n) {

        if (n > 0) {
            cantidad += n;

            std::cout
                << "Reabastecido: +"
                << n
                << " unidades. Total: "
                << cantidad
                << std::endl;
        }
    }

    void imprimir() const {

        std::cout
            << "[" << codigo << "] "
            << nombre
            << " | Cant: "
            << cantidad
            << " | Precio: $"
            << precio
            << " | Total: $"
            << valorTotal()
            << std::endl;
    }
};

int main() {

    ItemInventario item(
        "A001",
        "Laptop",
        10,
        1200
    );

    item.imprimir();

    item.vender(3);

    item.vender(15);

    item.reabastecer(20);

    item.imprimir();

    return 0;
}
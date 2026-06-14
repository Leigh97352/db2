#include <iostream>
#include <string>

class Libro {
private:
    std::string titulo;
    std::string autor;
    int anio;
    double precio;

public:

    Libro(std::string t, std::string a, int an, double p) {
        titulo = t;
        autor = a;
        anio = an;

        if (p >= 0) {
            precio = p;
        } else {
            precio = 0;
        }
    }

    // Getters

    const std::string& getTitulo() const {
        return titulo;
    }

    const std::string& getAutor() const {
        return autor;
    }

    int getAnio() const {
        return anio;
    }

    double getPrecio() const {
        return precio;
    }

    // Setter

    void setPrecio(double p) {
        if (p >= 0) {
            precio = p;
        }
    }
};

int main() {

    Libro libro(
        "El Principito",
        "Antoine de Saint-Exupery",
        1943,
        12.50
    );

    std::cout << "Titulo: "
              << libro.getTitulo()
              << std::endl;

    std::cout << "Autor : "
              << libro.getAutor()
              << std::endl;

    std::cout << "Anio  : "
              << libro.getAnio()
              << std::endl;

    std::cout << "Precio: $"
              << libro.getPrecio()
              << std::endl;

    return 0;
}
#include <iostream>
#include <string>

class Animal {
protected:
    std::string nombre;

public:
    Animal(std::string n) {
        nombre = n;
    }

    std::string getNombre() const {
        return nombre;
    }

    virtual void hacerSonido() {
        std::cout << "Sonido de animal" << std::endl;
    }

    virtual void imprimir() {
        std::cout << "Nombre: " << nombre << std::endl;
    }
};

class Perro : public Animal {
private:
    std::string raza;

public:
    Perro(std::string n, std::string r)
        : Animal(n) {
        raza = r;
    }

    void hacerSonido() override {
        std::cout << nombre
                  << " (" << raza << ") dice: Guau!"
                  << std::endl;
    }

    void imprimir() override {
        std::cout << nombre
                  << " - Raza: "
                  << raza
                  << std::endl;
    }
};

class Gato : public Animal {
private:
    bool esCallejero;

public:
    Gato(std::string n, bool c)
        : Animal(n) {
        esCallejero = c;
    }

    void hacerSonido() override {

        std::cout << nombre
                  << " (Callejero: ";

        if (esCallejero) {
            std::cout << "Si";
        } else {
            std::cout << "No";
        }

        std::cout << ") dice: Miau!"
                  << std::endl;
    }

    void imprimir() override {

        std::cout << nombre
                  << " - Callejero: ";

        if (esCallejero) {
            std::cout << "Si";
        } else {
            std::cout << "No";
        }

        std::cout << std::endl;
    }
};

int main() {

    Perro perro("Rex", "Labrador");
    Gato gato("Luna", false);

    perro.hacerSonido();
    perro.imprimir();

    gato.hacerSonido();
    gato.imprimir();

    return 0;
}
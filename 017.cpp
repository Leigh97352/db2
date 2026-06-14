#include <iostream>
#include <cmath>

class Punto {
public:
    double x;
    double y;

    Punto(double a, double b) : x(a), y(b) {
    }

    void imprimir() const {
        std::cout << "(" << x << ", " << y << ")";
    }

    double distanciaA(Punto otro) const {
        return std::sqrt(
            (x - otro.x) * (x - otro.x) +
            (y - otro.y) * (y - otro.y)
        );
    }
};

class Segmento {
public:
    Punto inicio;
    Punto fin;

    Segmento(Punto p1, Punto p2)
        : inicio(p1), fin(p2) {
    }

    double longitud() {
        return inicio.distanciaA(fin);
    }

    void imprimir() {
        std::cout << "Inicio: ";
        inicio.imprimir();
        std::cout << std::endl;

        std::cout << "Fin   : ";
        fin.imprimir();
        std::cout << std::endl;

        std::cout << "Longitud: "
                  << longitud()
                  << std::endl;
    }
};

int main() {

    Punto p1(0, 0);
    Punto p2(3, 4);

    Segmento s(p1, p2);

    s.imprimir();

    return 0;
}
#include <iostream>
#include <cmath>

class Punto
{
public:
    double x;
    double y;

    void imprimir()
    {
        std::cout << "(" << x << ", " << y << ")";
    }

    double distanciaA(Punto otro)
    {
        return sqrt((x - otro.x) * (x - otro.x) +
                    (y - otro.y) * (y - otro.y));
    }

    Punto puntoMedio(Punto otro)
    {
        Punto medio;

        medio.x = (x + otro.x) / 2;
        medio.y = (y + otro.y) / 2;

        return medio;
    }
};

int main()
{
    Punto p1;
    Punto p2;

    p1.x = 3;
    p1.y = 4;

    p2.x = 7;
    p2.y = 1;

    std::cout << "P1: ";
    p1.imprimir();
    std::cout << std::endl;

    std::cout << "P2: ";
    p2.imprimir();
    std::cout << std::endl;

    std::cout << "Distancia: "
              << p1.distanciaA(p2)
              << std::endl;

    Punto medio = p1.puntoMedio(p2);

    std::cout << "Punto medio: ";
    medio.imprimir();

    return 0;
}
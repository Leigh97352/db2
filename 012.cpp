#include <iostream>

class Punto3D
{
public:
    double x;
    double y;
    double z;

    Punto3D()
    {
        x = 0;
        y = 0;
        z = 0;
    }

    Punto3D(double a, double b, double c)
    {
        x = a;
        y = b;
        z = c;
    }

    void imprimir()
    {
        std::cout << "("
                  << x << ", "
                  << y << ", "
                  << z << ")"
                  << std::endl;
    }
};

int main()
{
    Punto3D p1;

    Punto3D p2(3, 1, 4);

    Punto3D p3(1, 5, 9);

    p1.imprimir();
    p2.imprimir();
    p3.imprimir();

    return 0;
}
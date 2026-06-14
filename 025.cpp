#include <iostream>
#include <cmath>

class Triangulo
{
private:
    double base;
    double altura;
    double hipotenusa;

public:

    Triangulo(double b, double h)
    {
        base = b;
        altura = h;

        hipotenusa = sqrt(base * base + altura * altura);
    }

    double getBase() const
    {
        return base;
    }

    double getAltura() const
    {
        return altura;
    }

    double getHipotenusa() const
    {
        return hipotenusa;
    }

    void imprimir() const
    {
        std::cout << "Base      : "
                  << getBase()
                  << std::endl;

        std::cout << "Altura    : "
                  << getAltura()
                  << std::endl;

        std::cout << "Hipotenusa: "
                  << getHipotenusa()
                  << std::endl;
    }
};

int main()
{
    Triangulo t(3, 4);

    t.imprimir();

    return 0;
}
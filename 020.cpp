#include <iostream>

class Rectangulo
{
private:
    double base;
    double altura;

public:

    Rectangulo(double base, double altura)
    {
        this->base = base;
        this->altura = altura;
    }

    void setBase(double base)
    {
        if(base > 0)
        {
            this->base = base;
        }
        else
        {
            std::cout << "Base debe ser positiva." << std::endl;
        }
    }

    void setAltura(double altura)
    {
        if(altura > 0)
        {
            this->altura = altura;
        }
        else
        {
            std::cout << "Altura debe ser positiva." << std::endl;
        }
    }

    double getBase() const
    {
        return base;
    }

    double getAltura() const
    {
        return altura;
    }

    double calcularArea() const
    {
        return base * altura;
    }

    void imprimir() const
    {
        std::cout << "Base: " << getBase()
                  << ", Altura: " << getAltura()
                  << ", Area: " << calcularArea()
                  << std::endl;
    }
};

int main()
{
    Rectangulo r(5, 3);

    r.imprimir();

    r.setBase(-2);

    r.imprimir();

    r.setBase(8);

    r.imprimir();

    return 0;
}
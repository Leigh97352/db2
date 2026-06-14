#include <iostream>

class Fecha
{
public:
    int dia;
    int mes;
    int anio;

    Fecha()
    {
        dia = 1;
        mes = 1;
        anio = 2000;
    }

    Fecha(int d, int m, int a)
    {
        dia = d;
        mes = m;
        anio = a;
    }

    Fecha(int d, int m)
    {
        dia = d;
        mes = m;
        anio = 2024;
    }

    void imprimir()
    {
        if(dia < 10)
        {
            std::cout << "0";
        }

        std::cout << dia << "/";

        if(mes < 10)
        {
            std::cout << "0";
        }

        std::cout << mes << "/"
                  << anio
                  << std::endl;
    }
};

int main()
{
    Fecha f1;

    Fecha f2(15, 6, 1999);

    Fecha f3(22, 3);

    f1.imprimir();
    f2.imprimir();
    f3.imprimir();

    return 0;
}
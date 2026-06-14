#include <iostream>
#include <string>

class Cuenta
{
public:
    std::string titular;
    double saldo;

    void depositar(double monto)
    {
        saldo = saldo + monto;

        std::cout << "Deposito: $" << monto
                  << " | Nuevo saldo: $"
                  << saldo << std::endl;
    }

    bool tieneSaldo(double monto)
    {
        return saldo >= monto;
    }

    void retirar(double monto)
    {
        if(tieneSaldo(monto))
        {
            saldo = saldo - monto;

            std::cout << "Retiro: $" << monto
                      << " | Nuevo saldo: $"
                      << saldo << std::endl;
        }
        else
        {
            std::cout << "Saldo insuficiente."
                      << std::endl;
        }
    }

    void imprimir()
    {
        std::cout << "Titular: "
                  << titular
                  << " | Saldo: $"
                  << saldo
                  << std::endl;
    }
};

int main()
{
    Cuenta c;

    c.titular = "Ana Torres";
    c.saldo = 500;

    c.imprimir();

    c.depositar(200);

    c.retirar(100);

    c.retirar(700);

    c.imprimir();

    return 0;
}
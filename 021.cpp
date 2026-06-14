#include <iostream>
#include <string>

class CuentaBancaria
{
private:
    std::string titular;
    double saldo;

public:

    CuentaBancaria(std::string t, double s)
    {
        titular = t;

        if(s >= 0)
        {
            saldo = s;
        }
        else
        {
            saldo = 0;
        }
    }

    void depositar(double monto)
    {
        if(monto > 0)
        {
            saldo = saldo + monto;

            std::cout << "Deposito: $"
                      << monto
                      << ". Saldo: $"
                      << saldo
                      << std::endl;
        }
        else
        {
            std::cout << "Error: monto debe ser positivo."
                      << std::endl;
        }
    }

    void retirar(double monto)
    {
        if(monto <= saldo)
        {
            saldo = saldo - monto;

            std::cout << "Retiro: $"
                      << monto
                      << ". Saldo: $"
                      << saldo
                      << std::endl;
        }
        else
        {
            std::cout << "Error: saldo insuficiente."
                      << std::endl;
        }
    }

    void imprimir()
    {
        std::cout << titular
                  << ": $"
                  << saldo
                  << std::endl;
    }
};

int main()
{
    CuentaBancaria cuenta("Ana Torres", -100);

    cuenta.imprimir();

    cuenta.depositar(500);

    cuenta.retirar(200);

    cuenta.retirar(400);

    cuenta.depositar(-50);

    cuenta.imprimir();

    return 0;
}
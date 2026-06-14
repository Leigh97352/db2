#include <iostream>

class Temperatura
{
public:
    double celsius;

    double getCelsius();
    double getFahrenheit();
    double getKelvin();
    void imprimir();
};

double Temperatura::getCelsius()
{
    return celsius;
}

double Temperatura::getFahrenheit()
{
    return celsius * 9 / 5 + 32;
}

double Temperatura::getKelvin()
{
    return celsius + 273.15;
}

void Temperatura::imprimir()
{
    std::cout << "Celsius: " << getCelsius() << std::endl;
    std::cout << "Fahrenheit: " << getFahrenheit() << std::endl;
    std::cout << "Kelvin: " << getKelvin() << std::endl;
}

int main()
{
    Temperatura t;

    t.celsius = 100;

    t.imprimir();

    return 0;
}
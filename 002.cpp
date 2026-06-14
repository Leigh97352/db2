#include <iostream>
#include <string>

class Persona
{
public:
    std::string nombre;
    int edad;
    double altura;

    void imprimir()
    {
        std::cout << "Nombre: " << nombre
                  << ", Edad: " << edad
                  << ", Altura: " << altura << "m"
                  << std::endl;
    }

    bool esMayorDeEdad()
    {
        return edad >= 18;
    }

  
    void saludar()
    {
        std::cout << "Hola, soy " << nombre
                  << " y tengo " << edad
                  << " años." << std::endl;
    }
};
int main()
{
    Persona p1;

    p1.nombre = "Ana";
    p1.edad = 22;
    p1.altura = 1.65;

    p1.imprimir();

    if (p1.esMayorDeEdad())
        std::cout << "Mayor de edad: SI" << std::endl;
    else
        std::cout << "Mayor de edad: NO" << std::endl;

    p1.saludar();

    return 0;
}
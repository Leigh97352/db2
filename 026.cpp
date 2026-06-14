#include <iostream>
#include <string>

class Semaforo
{
private:
    std::string estado;

public:

    Semaforo()
    {
        estado = "rojo";
    }

    void avanzar()
    {
        if(estado == "rojo")
        {
            estado = "verde";
        }
        else if(estado == "verde")
        {
            estado = "amarillo";
        }
        else
        {
            estado = "rojo";
        }
    }

    std::string getEstado() const
    {
        return estado;
    }

    void imprimir() const
    {
        std::cout << "Estado: "
                  << estado
                  << std::endl;
    }
};

int main()
{
    Semaforo s;

    s.imprimir();

    for(int i = 1; i <= 7; i++)
    {
        s.avanzar();
        s.imprimir();
    }

    return 0;
}
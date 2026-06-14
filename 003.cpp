#include <iostream>
#include <cmath>

class Triangulo {
public:
    double lado1;
    double lado2;
    double lado3;

    double calcularPerimetro() {
        return lado1 + lado2 + lado3;
    }

    double calcularArea() {
        double s = calcularPerimetro() / 2.0;
        return std::sqrt(s * (s - lado1) * (s - lado2) * (s - lado3));
    }

    bool esEquilatero() {
        return lado1 == lado2 && lado2 == lado3;
    }

    bool esRectangulo() {
        double mayor = lado1;
        double a = lado2;
        double b = lado3;

        if (lado2 > mayor) {
            mayor = lado2;
            a = lado1;
            b = lado3;
        }

        if (lado3 > mayor) {
            mayor = lado3;
            a = lado1;
            b = lado2;
        }

        double tolerancia = 0.0001;

        return std::fabs((a * a + b * b) - (mayor * mayor)) < tolerancia;
    }

    void imprimir() {
        std::cout << "Lados: "
                  << lado1 << ", "
                  << lado2 << ", "
                  << lado3 << std::endl;

        std::cout << "Perimetro: "
                  << calcularPerimetro() << std::endl;

        std::cout << "Area: "
                  << calcularArea() << std::endl;

        std::cout << "Equilatero: "
                  << (esEquilatero() ? "SI" : "NO") << std::endl;

        std::cout << "Rectangulo: "
                  << (esRectangulo() ? "SI" : "NO") << std::endl;
    }
};

int main() {
    Triangulo t;

    t.lado1 = 3.0;
    t.lado2 = 4.0;
    t.lado3 = 5.0;

    t.imprimir();

    return 0;
}

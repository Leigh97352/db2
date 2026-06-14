#include <iostream>
#include <cmath>

class Matematica {
public:

    static int maximo(int a, int b) {
        if (a > b) {
            return a;
        }
        return b;
    }

    static int minimo(int a, int b) {
        if (a < b) {
            return a;
        }
        return b;
    }

    static bool esPrimo(int n) {

        if (n < 2) {
            return false;
        }

        for (int i = 2; i < n; i++) {
            if (n % i == 0) {
                return false;
            }
        }

        return true;
    }

    static double potencia(double base, int exp) {
        return std::pow(base, exp);
    }
};

int main() {

    std::cout << "Maximo(8, 3): "
              << Matematica::maximo(8, 3)
              << std::endl;

    std::cout << "Minimo(8, 3): "
              << Matematica::minimo(8, 3)
              << std::endl;

    std::cout << "Es primo 7: ";

    if (Matematica::esPrimo(7)) {
        std::cout << "SI";
    } else {
        std::cout << "NO";
    }

    std::cout << std::endl;

    std::cout << "Es primo 9: ";

    if (Matematica::esPrimo(9)) {
        std::cout << "SI";
    } else {
        std::cout << "NO";
    }

    std::cout << std::endl;

    std::cout << "2 elevado a 10: "
              << Matematica::potencia(2, 10)
              << std::endl;

    return 0;
}
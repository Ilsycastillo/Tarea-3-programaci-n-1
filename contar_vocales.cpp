#include <iostream>
#include <string>
#include <cctype> 

int main() {
    std::string linea;
    std::getline(std::cin, linea); 

    int conteo = 0;

    for (char c : linea) {
        char minuscula = tolower(c); 
        if (minuscula == 'a' || minuscula == 'e' || minuscula == 'i' ||
            minuscula == 'o' || minuscula == 'u') {
            conteo++;
        }
    }

    std::cout << conteo << std::endl;

    return 0;
}
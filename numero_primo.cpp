#include <iostream>
#include <cmath> 

int main() {
    int n;
    std::cin >> n;

    bool esPrimo = true;

    
   
    if (n == 2) {
        esPrimo = true;
    } else if (n % 2 == 0) {
        esPrimo = false;
    } else {
        
        for (int d = 3; d <= (int)sqrt(n); d += 2) {
            if (n % d == 0) {
                esPrimo = false;
                break;
            }
        }
    }

    if (esPrimo) {
        std::cout << "primo";
    } else {
        std::cout << "no primo";
    }

    return 0;
}
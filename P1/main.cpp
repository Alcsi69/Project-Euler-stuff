#include <iostream>

int main() {

    long long sumOfNumbers { 0 };

    for (int i { 1 }; i < 1000; i++) {
        if (i % 3 == 0 || i % 5 == 0) {
            sumOfNumbers += i;
        }
    }

    std::cout << sumOfNumbers << "\n";

    return 0;
}
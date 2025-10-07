#include <iostream>
#include <cmath>

// bool isPerfectSquare(long long x);

int main() {
    long long sumOfSquares = 0;

    for (long long i = 1; i <= 162000; i += 2) {
        sumOfSquares += i * i;
    }

    std::cout << sumOfSquares << std::endl;

    return 0;
}
/* this function checks if a number is a perfect square
bool isPerfectSquare(const long long x) {
    if (x >= 0) {
        const long long sr = sqrt(x);
        //std::cout << sr << std::endl;
        //std::cout << std::to_string(sr) + "*" + std::to_string(sr)<< std::endl;
        return (sr * sr == x);
    }

    return false;
}
*/
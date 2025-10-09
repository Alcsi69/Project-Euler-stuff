#include <iostream>

int main() {

    int current {0};
    long long sum {0};
    int previous1 {1};
    int previous2 {0};

    /* this was the wrong thought process, because the FIBONACCI NUMBERS aren't allowed to exceed 4 million
    for (int i {1}; i <= 4000000; i++) {
        current = previous1 + previous2;
        previous2 = previous1;
        previous1 = current;
        sum += current;
    }
    */

    int i {1};
    do {
        current = previous1 + previous2;
        previous2 = previous1;
        previous1 = current;
        if (current % 2 == 0) {
            sum += current;
        }
        i++;
    } while (current < 4000000);

    std::cout << sum << "\n";

    return 0;
}
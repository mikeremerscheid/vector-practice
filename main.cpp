#include <iostream>
#include <vector>

int main() {
    std::vector<int> numbers;
    std::vector<int> primes = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37};
    primes.push_back(39);
    primes.insert(primes.begin() + 3, 33);
    for (int i: primes) {
        std::cout << i << std::endl;
    }
}
#include <iostream>
#include <string>


unsigned long long real_string_hash(const std::string& s, unsigned long long p, unsigned long long n) {
    unsigned long long sum = 0;
    unsigned long long power = 1;

    for (int i = 0; i < s.length(); i++) {
        unsigned char c = static_cast<unsigned char>(s[i]);
        unsigned long long term = (static_cast<unsigned long long>(c) * power) % n;

        sum = (sum + term) % n;
        power = (power * p) % n;
    }

    return sum;
}

int main() {
    unsigned long long p, n;

    std::cout << "Введите p: ";
    std::cin >> p;

    std::cout << "Введите n: ";
    std::cin >> n;

    std::string input;
    while (true) {
        std::cout << "Введите строку: ";
        std::cin >> input;

        unsigned long long hash = real_string_hash(input, p, n);
        std::cout << "Хэш строки " << input << " = " << hash << std::endl;

        if (input == "exit") {
            break;
        }
    }

    return 0;
}
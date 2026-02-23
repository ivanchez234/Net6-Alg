#include <iostream>
#include <string>
using namespace std;

int simple_string_hash(string s) {
    int sum = 0;
    for (int i = 0; i < s.length(); i++) {
        sum += s[i];
    }
    return sum;
}

int main() {
    setlocale(LC_ALL, "Rus");
    string input;
    while (true) {
        cout << "Введите строку: ";
        cin >> input;
        int hash = simple_string_hash(input);
        cout << "Наивный хэш строки " << input << " = " << hash << endl;
        if (input == "exit") {
            break;
        }
    }
    return 0;
}
#include <iostream>
#include <string>
using namespace std;

int find_substring_light_rabin_karp(string source, string substring) {
    int n = source.length();
    int m = substring.length();

    if (m > n) {
        return -1;
    }

    int substring_hash = 0;
    for (int i = 0; i < m; i++) {
        substring_hash += static_cast<unsigned char>(substring[i]);
    }

    for (int i = 0; i <= n - m; i++) {
        int source_hash = 0;
        for (int j = 0; j < m; j++) {
            source_hash += static_cast<unsigned char>(source[i + j]);
        }

        if (source_hash == substring_hash) {
            bool match = true;
            for (int j = 0; j < m; j++) {
                if (source[i + j] != substring[j]) {
                    match = false;
                    break;
                }
            }

            if (match) {
                return i; 
            }
        }
    }

    return -1;
}

int main() {
    setlocale(LC_ALL, "Rus");
    string source;
    cout << "Введите строку, в которой будет осуществляться поиск: ";
    cin >> source;

    string substring;
    while (true) {
        cout << "Введите подстроку, которую нужно найти: ";
        cin >> substring;

        int index = find_substring_light_rabin_karp(source, substring);

        if (index != -1) {
            cout << "Подстрока " << substring << " найдена по индексу " << index << endl;
        }
        else {
            cout << "Подстрока " << substring << " не найдена" << endl;
        }

        if (substring == "exit") {
            break;
        }
    }

    return 0;
}
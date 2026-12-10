#include <iostream>
#include <string>
using namespace std;

int main() {
    string text;
    cout << "Введіть рядок: ";
    getline(cin, text);

    int words = 0;
    bool inWord = false;
    for (char c : text) {
        if (c != ' ' && !inWord) {
            inWord = true;
            words++;
        }
        else if (c == ' ') {
            inWord = false;
        }
    }

    cout << "Кількість слів: " << words << endl;
    return 0;
}

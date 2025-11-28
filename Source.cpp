#include <iostream>
#include <string>
#include <locale>

using namespace std;

int main() {
    setlocale(LC_ALL, "rus");
    string s;
    cout << "Введите строку из нулей и единиц: ";
    cin >> s;

    int max_length = 0;
    int current_length = 1;

    for (int i = 0; i < s.length(); i++) {
        // Если текущий символ совпадает со следующим, увеличиваем счетчик
        if (i < s.length() - 1 && s[i] == s[i + 1]) {
            current_length++;
        }
        else {
            // Конец группы, проверяем максимальную длину
            if (current_length > max_length) {
                max_length = current_length;
            }
            current_length = 1;
        }
    }

    cout << "Самая длинная группа содержит: " << max_length << " символов" << endl;

    return 0;
}
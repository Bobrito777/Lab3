#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main() {
    cout << fixed << setprecision(4);

    double a;
    cout << "Введіть число a: ";
    if (!(cin >> a)) {
        cerr << "Помилка: Некоректне введення." << endl;
        return 1;
    }
    (a == -1.0) 
        ? (cout << "Помилка: Знаменник (a + 1) дорівнює нулю. Обчислення неможливе.") 
        : (cout << "Результат обчислення 1 / (a + 1) = " << 1.0 / (a + 1));

    cout << endl;
    
    double result = 
        (a == -1.0) 
        ? 0.0 
        : (1.0 / (a + 1));

    cout << "\n--- Альтернативна перевірка ---" << endl;
    if (result != 0.0 || a != -1.0) {
        cout << "Значення a: " << a << endl;
        cout << "Обчислений результат (з використанням тернарної операції): " << result << endl;
    } 
    return 0;
}
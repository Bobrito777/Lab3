#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double x, y;

    cout << "Введіть координату x: ";
    cin >> x;
    cout << "Введіть координату y: ";
    cin >> y;
    bool inTopArea = (y >= x + 1) && (y >= -x + 1);
    bool inBottomRightArea = (y <= -x + 1) && (y <= x - 1);
    bool isInside = inTopArea || inBottomRightArea;
    cout << "-----------------------" << endl;
    if (isInside) {
        cout << "Точка (" << x << ", " << y << ") потрапляє у виділену область." << endl;
        cout << "Результат: True" << endl;
    } else {
        cout << "Точка (" << x << ", " << y << ") НЕ потрапляє у виділену область." << endl;
        cout << "Результат: False" << endl;
    }

    return 0;
}
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
using Number = double;

int main() {
    Number a, b;
    cout << "Введіть a і b (від -100 до 100): ";
    if (!(cin >> a >> b) || !isfinite(a) || !isfinite(b)
        || a < -100 || a > 100 || b < -100 || b > 100) {
        cout << "Некоректні дані.\n";
        return 1;
    }
    Number a2 = a * a, b2 = b * b;
    Number a3 = a2 * a, b3 = b2 * b;
    Number a4 = a2 * a2, b4 = b2 * b2;
    Number difference = a - b;
    Number difference2 = difference * difference;
    Number numerator = difference2 * difference2 - (a4 - 4 * a3 * b);
    Number denominator = 6 * a2 * b2 - 4 * a * b3 + b4;
    if (denominator == 0) {
        cout << "Ділення на нуль неможливе.\n";
        return 1;
    }
    Number result = numerator / denominator;
    cout << setprecision(17);
    cout << "Чисельник: " << numerator << '\n';
    cout << "Знаменник: " << denominator << '\n';
    cout << "Результат: " << result << '\n';
}

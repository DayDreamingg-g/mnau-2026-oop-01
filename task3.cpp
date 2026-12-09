#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double a, b, c, h;
    cout << "Введіть три сторони основи та висоту піраміди: ";
    if (!(cin >> a >> b >> c >> h)
        || !isfinite(a) || !isfinite(b) || !isfinite(c) || !isfinite(h)
        || a <= 0 || b <= 0 || c <= 0 || h <= 0) {
        cout << "Потрібні додатні скінченні числа.\n";
        return 1;
    }
    if (a + b <= c || a + c <= b || b + c <= a) {
        cout << "Трикутник із такими сторонами не існує.\n";
        return 1;
    }
    double p = (a + b + c) / 2.0;
    double radicand = p * (p - a) * (p - b) * (p - c);
    if (!isfinite(radicand) || radicand <= 0) {
        cout << "Дані виходять за межі точності обчислень.\n";
        return 1;
    }
    double area = sqrt(radicand);
    double volume = area * h / 3.0;
    if (!isfinite(volume)) {
        cout << "Завелике значення об'єму.\n";
        return 1;
    }
    cout << fixed << setprecision(6);
    cout << "Площа основи: " << area << '\n';
    cout << "Об'єм піраміди: " << volume << '\n';
}

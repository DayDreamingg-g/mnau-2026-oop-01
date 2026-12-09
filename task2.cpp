#include <iostream>
using namespace std;

int main() {
    long long m, n;
    cout << "Введіть m і n (від -1000000000 до 1000000000): ";
    if (!(cin >> m >> n) || m < -1000000000 || m > 1000000000
        || n < -1000000000 || n > 1000000000) {
        cout << "Некоректні дані.\n";
        return 1;
    }
    cout << "До обчислення: m = " << m << ", n = " << n << '\n';
    long long result = ++n + m++;
    cout << "Результат ++n + m++ = " << result << '\n';
    cout << "Після обчислення: m = " << m << ", n = " << n << '\n';
}

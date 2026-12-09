#include <iostream>
using namespace std;

int main() {
    long long a, b;
    cin >> a >> b;
    if (a % b == 0)
        cout << "Divisible\n";
    else
        cout << a / b << ' ' << a % b << '\n';
}

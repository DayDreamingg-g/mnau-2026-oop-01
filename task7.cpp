#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long l, w, h;
        cin >> l >> w >> h;
        long long area = 2 * (l + w) * h;
        cout << (area + 15) / 16 << '\n';
    }
}

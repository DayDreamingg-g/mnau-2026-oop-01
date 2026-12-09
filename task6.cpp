#include <iostream>
using namespace std;

int main() {
    int t, k;
    cin >> t;
    while (t--) {
        cin >> k;
        if (k % 3 == 0) cout << "GCV\n";
        else if (k % 3 == 1) cout << "VGC\n";
        else cout << "CVG\n";
    }
}

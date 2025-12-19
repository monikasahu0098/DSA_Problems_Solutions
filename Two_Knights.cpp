#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;   // Read the size of the chessboard limit

    for (long long k = 1; k <= n; ++k) {
        long long total = k * k * (k * k - 1) / 2;   // Total ways to place two knights
        long long attack = 4 * (k - 1) * (k - 2);    // Ways they attack each other
        cout << (total - attack) << endl;            // Non-attacking ways
    }

    return 0;
}

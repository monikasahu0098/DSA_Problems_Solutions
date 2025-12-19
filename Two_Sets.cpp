#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n;
    cin >> n;

    long long total = n * (n + 1) / 2;

    if (total % 2 != 0) {
        cout << "NO" << endl;
        return 0;
    }

    cout << "YES" << endl;

    vector<long long> set1, set2;
    long long half = total / 2;

    // Greedy selection from largest to smallest
    for (long long i = n; i >= 1; i--) {
        if (i <= half) {
            set1.push_back(i);
            half -= i;
        } else {
            set2.push_back(i);
        }
    }

    cout << set1.size() << endl;
    for (auto x : set1) cout << x << " ";
    cout << endl;

    cout << set2.size() << endl;
    
    for (auto x : set2) cout << x << " ";
    cout << endl;

    return 0;
}

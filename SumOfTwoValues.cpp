#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n, x;
    cin >> n >> x;
    
    vector<pair<long long, long long>> v(n);
    for (long long i = 0; i < n; i++) {
        cin >> v[i].first;
        v[i].second = i;
    }
    
    sort(v.begin(), v.end());
    
    long long left = 0, right = n - 1;
    bool found = false;
    
    while (left < right) {
        long long sum = v[left].first + v[right].first;
        
        if (sum == x) {
            cout << min(v[left].second, v[right].second) + 1 << " " 
                 << max(v[left].second, v[right].second) + 1 << "\n";
            found = true;
            break;
        } else if (sum < x) {
            left++;
        } else {
            right--;
        }
    }
    
    if (!found) {
        cout << "IMPOSSIBLE\n";
    }
    
    return 0;
}



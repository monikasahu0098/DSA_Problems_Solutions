#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    long long n;
    cin >> n;
    vector<long long> arr(n);
    
    for(long long i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    sort(arr.begin(), arr.end());
    
    long long count = 1; // At least one distinct element
    for(long long i = 1; i < n; i++) {
        if(arr[i] != arr[i-1]) {
            count++;
        }
    }
    
    cout << count << "\n";
    return 0;
}

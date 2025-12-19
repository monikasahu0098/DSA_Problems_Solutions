#include <iostream>
using namespace std;

long long NumberSpiral(long long row, long long col){
    long long n = max(row, col);
    if(n % 2 == 0){ // even layer
        if(row == n)
            return n*n - col + 1;
        else
            return (n-1)*(n-1) + row;
    }else{ // odd layer
        if(col == n)
            return n*n - row + 1;
        else
            return (n-1)*(n-1) + col;
    }
}

int main(){
    int t;
    cin >> t;
    while(t--){
        long long y, x;
        cin >> y >> x;
        cout << NumberSpiral(y, x) << endl;
    }
    return 0;
}


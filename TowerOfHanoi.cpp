#include <bits/stdc++.h>
using namespace std;

void hanoi(int n, char S, char A, char D, vector<pair<int,int>> &moves) {
    if (n == 0) return;

    hanoi(n - 1, S, D, A, moves);

    // Convert S/A/D to 1/2/3
    int from = (S == 'S' ? 1 : (S == 'A' ? 2 : 3));
    int to   = (D == 'S' ? 1 : (D == 'A' ? 2 : 3));
    moves.push_back({from, to});

    hanoi(n - 1, A, S, D, moves);
}

int main() {
    int n;
    cin >> n;

    vector<pair<int,int>> moves;

    hanoi(n, 'S', 'A', 'D', moves);

    cout << moves.size() << "\n";
    for (auto &m : moves) {
        cout << m.first << " " << m.second << "\n";
    }
}


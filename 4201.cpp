#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, m, k;
    cin >> n >> m >> k;

    // 사다리
    vector<int> arr(101);
    for (int i = 0; i < arr.size(); ++i) {
        arr[i] = i;
    }

    for (int i = 0; i < m; ++i) {
        int a, b;
        cin >> a >> b;
        arr[a] = b;
    }

    vector<int> players(n);
    for (int i = 0; i < n; ++i) {
        players[i] = 1;
    }

    for (int i = 0; i < k; ++i) {
        int x;
        cin >> x;

        int next_pos = min(100, players[i % n] + x);
        next_pos = arr[next_pos];
        players[i % n] = next_pos;

        // 게임 종료
        if (players[i % n] == 100) {
            break;
        }
    }

    for (int i = 0; i < players.size(); ++i) {
        cout << "Position of player " << i + 1 << " is " << players[i] << ".\n";
    }

    return 0;
}
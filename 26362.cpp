#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int winner(const vector<int>& gameSet, int g) {
    vector<int> wins(3);
    for (int i : gameSet) {
        wins[i] += 1;

        if (wins[i] >= g) {
            return i;
        }
    }
    return 0;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    // result1 = 첫 세트에서 니콜라가 딴 게임
    // result2 = 총 세트에서 요시프가 이긴 세트
    // result3 = g1 최소값

    int g, n;
    cin >> g >> n;
    vector<vector<int>> arr(n);
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        vector<int> current(x);

        // 1 = 니콜라
        // 2 = 요시프
        for (int j = 0; j < x; ++j) {
            cin >> current[j];
        }
        arr[i] = current;
    }

    // result1
    int result1 = 0;
    for (int i : arr[0]) {
        if (i == 1) {
            result1 += 1;
        }
    }

    // result2
    int result2 = 0;
    for (const auto& gameSet : arr) {
        if (gameSet.back() == 2) {
            result2 += 1;
        }
    }

    // result3
    int result3 = 1;
    int max_wins = 0;
    for (int g1 = 1; g1 < g; ++g1) {
        int current_wins = 0;
        for (const auto& gameSet : arr) {
            int winner_player = winner(gameSet, g1);
            if (winner_player == 1) {
                current_wins += 1;
            }
        }
        if (current_wins > max_wins) {
            max_wins = current_wins;
            result3 = g1;
        }
    }

    cout << result1 << "\n"
         << result2 << "\n"
         << result3 << "\n";

    return 0;
}

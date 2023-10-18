#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> dice(7);

void left() {
    swap(dice[1], dice[4]);
    swap(dice[4], dice[6]);
    swap(dice[6], dice[3]);
}

void right() {
    swap(dice[1], dice[3]);
    swap(dice[3], dice[6]);
    swap(dice[6], dice[4]);
}

void top() {
    swap(dice[1], dice[2]);
    swap(dice[2], dice[6]);
    swap(dice[6], dice[5]);
}

void bot() {
    swap(dice[1], dice[5]);
    swap(dice[5], dice[6]);
    swap(dice[6], dice[2]);
}

int n, m, x, y, k;
vector<pair<int, int>> xy{{0, 0}, {0, 1}, {0, -1}, {-1, 0}, {1, 0}};

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m) return false;
    return true;
}
int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n >> m >> x >> y >> k;
    vector<vector<int>> arr(n, vector<int>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
        }
    }

    for (int turn = 0; turn < k; ++turn) {
        int direction;
        cin >> direction;
        int next_i = x + xy[direction].first;
        int next_j = y + xy[direction].second;
        if (!able(next_i, next_j)) continue;

        if (direction == 1) {
            right();
        } else if (direction == 2) {
            left();
        } else if (direction == 3) {
            top();
        } else if (direction == 4) {
            bot();
        }

        if (arr[next_i][next_j] == 0) {
            arr[next_i][next_j] = dice[6];
        } else {
            dice[6] = arr[next_i][next_j];
            arr[next_i][next_j] = 0;
        }
        cout << dice[1] << "\n";
        x = next_i;
        y = next_j;
    }

    return 0;
}
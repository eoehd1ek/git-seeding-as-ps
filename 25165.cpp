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

    int n, m;
    cin >> n >> m;
    int a, d;
    cin >> a >> d;
    int enemy_i, enemy_j;
    cin >> enemy_i >> enemy_j;

    string result = "NO...";
    if (n % 2 == 0 && d == 0) {
        for (int j = a + 1; j <= m; ++j) {
            if (enemy_i == 1 && enemy_j == j) {
                result = "YES!";
                break;
            }
        }
    } else if (n % 2 == 0 && d == 1) {
        for (int j = a - 1; j > 0; --j) {
            if (enemy_i == 1 && enemy_j == j) {
                result = "YES!";
                break;
            }
        }
        for (int j = 1; j < m; ++j) {
            if (enemy_i == n && enemy_j == j) {
                result = "YES!";
                break;
            }
        }
    } else if (n % 2 == 1 && d == 0) {
        for (int j = a + 1; j <= m; ++j) {
            if (enemy_i == 1 && enemy_j == j) {
                result = "YES!";
                break;
            }
        }
        for (int j = 1; j < m; ++j) {
            if (enemy_i == n && enemy_j == j) {
                result = "YES!";
                break;
            }
        }
    } else if (n % 2 == 1 && d == 1) {
        for (int j = a - 1; j > 0; --j) {
            if (enemy_i == 1 && enemy_j == j) {
                result = "YES!";
                break;
            }
        }
    }
    cout << result << "\n";

    return 0;
}
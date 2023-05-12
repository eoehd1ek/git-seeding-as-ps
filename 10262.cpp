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

    int a, b, c, d;
    cin >> a >> b >> c >> d;
    vector<int> gunnar;
    for (int i = a; i <= b; ++i) {
        for (int j = c; j <= d; ++j) {
            gunnar.push_back(i + j);
        }
    }

    cin >> a >> b >> c >> d;
    vector<int> emma;
    for (int i = a; i <= b; ++i) {
        for (int j = c; j <= d; ++j) {
            emma.push_back(i + j);
        }
    }

    int g_win = 0;
    int e_win = 0;
    for (int i : gunnar) {
        for (int j : emma) {
            if (i > j) {
                g_win += 1;
            } else if (i < j) {
                e_win += 1;
            }
        }
    }

    if (g_win > e_win) {
        cout << "Gunnar";
    } else if (g_win < e_win) {
        cout << "Emma";
    } else {
        cout << "Tie";
    }
    cout << "\n";

    return 0;
}
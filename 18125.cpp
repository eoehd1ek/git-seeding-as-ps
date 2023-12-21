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
    vector<vector<char>> first(m, vector<char>(n));
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> first[i][j];
        }
    }

    bool is_able = true;
    for (int j = 0; j < n; ++j) {
        for (int i = m - 1; i >= 0; --i) {
            char c;
            cin >> c;
            if (c != first[i][j]) {
                is_able = false;
            }
        }
    }

    if (is_able) {
        cout << "|>___/|        /}\n";
        cout << "| O < |       / }\n";
        cout << "(==0==)------/ }\n";
        cout << "| ^  _____    |\n";
        cout << "|_|_/     ||__|\n";
    } else {
        cout << "|>___/|     /}\n";
        cout << "| O O |    / }\n";
        cout << "( =0= )\"\"\"\"  \\\n";
        cout << "| ^  ____    |\n";
        cout << "|_|_/    ||__|\n";
    }

    return 0;
}
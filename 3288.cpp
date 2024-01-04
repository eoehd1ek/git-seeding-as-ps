#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int to_num(char c) {
    if (c == 'U')
        return 0;
    else if (c == 'R')
        return 1;
    else if (c == 'D')
        return 2;
    else
        return 3;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin >> n;
    vector<vector<int>> arr(n, vector<int>(n));
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        for (int j = 0; j < s.size(); ++j) {
            arr[n - i - 1][j] = to_num(s[j]);
        }
    }

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n - i; ++j) {
            while (arr[i][j] != 0) {
                arr[i][j] = (arr[i][j] + 1) % 4;
                if (i + 1 < n && j < n - i - 1) {
                    arr[i + 1][j] = (arr[i + 1][j] + 3) % 4;
                }
                if (i + 1 < n && j - 1 >= 0) {
                    arr[i + 1][j - 1] = (arr[i + 1][j - 1] + 3) % 4;
                }
                cout << i + 1 << " " << j + 1 << "\n";
            }
        }
    }

    return 0;
}
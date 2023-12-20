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

    int n;
    while (cin >> n) {
        int result = 0;
        vector<vector<int>> arr(10001, vector<int>(2));
        for (int i = 0; i < n; ++i) {
            int x;
            char c;
            cin >> x >> c;
            arr[x][c == 'D'] += 1;
        }

        for (int i = 0; i < 10001; ++i) {
            result += min(arr[i][0], arr[i][1]);
        }
        cout << result << "\n";
    }

    return 0;
}
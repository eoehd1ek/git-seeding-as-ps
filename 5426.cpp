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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        string s;
        cin >> s;

        int n = sqrt(s.size());
        vector<vector<char>> arr(n, vector<char>(n));
        for (int i = 0; i < s.size(); ++i) {
            arr[i / n][i % n] = s[i];
        }

        string result;
        for (int j = n - 1; j >= 0; --j) {
            for (int i = 0; i < n; ++i) {
                result += arr[i][j];
            }
        }
        cout << result << "\n";
    }

    return 0;
}
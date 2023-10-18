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

    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    vector<bool> visited(n);
    int result = 0;
    for (int i = 0; i < n; ++i) {
        if (s[i] == 'H') continue;

        for (int j = i - k; j <= i + k; ++j) {
            if (j < 0 || j >= n || visited[j] || s[j] == 'P') continue;
            visited[j] = true;
            result += 1;
            break;
        }
    }
    cout << result << "\n";

    return 0;
}
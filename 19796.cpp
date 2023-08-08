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
    vector<bool> visited(n + 1);
    int fill_count = 0;
    for (int i = 0; i < m; ++i) {
        int a, b;
        cin >> a >> b;
        for (int j = a; j <= b; ++j) {
            if (!visited[j]) {
                fill_count += 1;
                visited[j] = true;
            }
        }
    }

    string result = "YES";
    if (fill_count != n) {
        result = "NO";
    }
    cout << result << "\n";

    return 0;
}
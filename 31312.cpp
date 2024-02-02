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

    int n, a, b;
    cin >> n >> a >> b;
    vector<bool> visited(51);
    for (int i = 0; i < n - 1; ++i) {
        int x;
        cin >> x;
        visited[x] = true;
    }

    int result = 0;
    for (int i = a - 1; i >= 0; --i) {
        if (visited[i]) result = -1;
    }
    for (int i = b + 1; i <= 50; ++i) {
        if (visited[i]) result = -1;
    }
    if (result == -1) {
        cout << result << "\n";
        return 0;
    }

    if (!visited[a] || !visited[b]) {
        int result = -1;
        if (!visited[a] && !visited[b])
            result = -1;
        else if (!visited[a]) {
            result = a;
        } else if (!visited[b]) {
            result = b;
        }
        cout << result << "\n";
    } else {
        for (int i = a; i <= b; ++i) {
            cout << i << "\n";
        }
    }

    return 0;
}
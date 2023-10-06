#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_diff(int i) {
    vector<bool> visited(10);
    while (i > 0) {
        int mod = i % 10;
        if (visited[mod]) return false;
        visited[mod] = true;
        i /= 10;
    }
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

    int a, b;
    cin >> a >> b;
    int result = -1;
    for (int i = a; i <= b; ++i) {
        if (is_diff(i)) {
            result = i;
            break;
        }
    }
    cout << result << "\n";

    return 0;
}
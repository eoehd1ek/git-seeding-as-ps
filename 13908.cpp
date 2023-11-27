#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<bool> visited(10);

bool able(int n, int depth) {
    vector<bool> cnt(10);
    for (int i = 0; i < depth; ++i) {
        cnt[n % 10] = true;
        n /= 10;
    }

    for (int i = 0; i < 10; ++i) {
        if (visited[i] && !cnt[i]) {
            return false;
        }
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

    int n, m;
    cin >> n >> m;
    for (int i = 0; i < m; ++i) {
        int x;
        cin >> x;
        visited[x] = true;
    }

    int start = pow(10, n);
    int end = start + start;
    int result = 0;
    for (int i = start; i < end; ++i) {
        result += able(i, n);
    }
    cout << result << "\n";

    return 0;
}

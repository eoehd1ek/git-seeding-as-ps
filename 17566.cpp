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

    int start, bus, n;
    cin >> start >> bus >> n;
    start -= 1;

    vector<bool> able(n);
    for (int i = 0; i < bus; ++i) {
        string s;
        cin >> s;

        if (s[start] != '1') {
            continue;
        }

        vector<bool> other(n);
        for (int i = 0; i < n; ++i) {
            other[i] = s[i] == '1';
        }

        for (int i = 0; i < n; ++i) {
            able[i] = able[i] || other[i];
        }
    }

    int result = 0;
    for (int i = 0; i < n; ++i) {
        result += able[i];
    }
    // 시작점 제외
    if (result > 0) result -= 1;

    cout << result << "\n";

    return 0;
}

#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_able(int t, int k) {
    string s = to_string(t);
    if (s.size() == 1) s.insert(s.begin(), '0');
    k += '0';
    return s.front() == k || s.back() == k;
}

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

    int result = 0;
    for (int i = 0; i < (n + 1) * 3600; ++i) {
        int h = i / 3600;
        int m = (i % 3600) / 60;
        int s = i % 60;

        if (is_able(h, k) || is_able(m, k) || is_able(s, k)) {
            result += 1;
        }
    }
    cout << result << "\n";

    return 0;
}
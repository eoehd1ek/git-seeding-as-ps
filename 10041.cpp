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

    int n, m, k;
    cin >> n >> m >> k;
    pair<int, int> prev;
    cin >> prev.first >> prev.second;
    int result = 0;
    for (int i = 1; i < k; ++i) {
        pair<int, int> cur;
        cin >> cur.first >> cur.second;

        int first = cur.first - prev.first;
        int second = cur.second - prev.second;
        if ((first < 0 && second < 0) || (first > 0 && second > 0)) {
            int low = min(abs(first), abs(second));
            result += low;
            result += abs(first) - low + abs(second) - low;
        } else {
            result += abs(first) + abs(second);
        }
        prev = cur;
    }
    cout << result << "\n";

    return 0;
}
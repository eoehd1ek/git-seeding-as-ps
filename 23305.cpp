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
    cin >> n;
    map<int, int> first, second;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        first[x] += 1;
    }

    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        second[x] += 1;
    }

    int able_cnt = 0;
    for (const auto& it : second) {
        able_cnt += min(first[it.first], it.second);
    }

    int result = n - able_cnt;
    cout << result << "\n";

    return 0;
}
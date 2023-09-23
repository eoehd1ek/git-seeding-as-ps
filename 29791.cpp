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
    vector<int> first(n);
    for (int i = 0; i < n; ++i) {
        cin >> first[i];
    }
    sort(first.begin(), first.end());
    vector<int> second(m);
    for (int i = 0; i < m; ++i) {
        cin >> second[i];
    }
    sort(second.begin(), second.end());

    int result_first = 0;
    int prev = -1000;
    for (int i : first) {
        int diff = i - prev;
        if (diff >= 100) {
            result_first += 1;
            prev = i;
        }
    }
    int result_second = 0;
    prev = -1000;
    for (int i : second) {
        int diff = i - prev;
        if (diff >= 360) {
            result_second += 1;
            prev = i;
        }
    }
    cout << result_first << " " << result_second << "\n";

    return 0;
}
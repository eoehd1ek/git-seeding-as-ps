#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int calc(const string& a, const string& b) {
    pair<int, int> first = {a[0] - 'A', a[1] - 'A'};
    pair<int, int> second = {b[0] - 'A', b[1] - 'A'};
    return abs(first.first - second.first) + abs(first.second - second.second);
}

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

    string prev;
    cin >> prev;

    int result = 0;
    for (int i = 1; i < n; ++i) {
        string next;
        cin >> next;

        result += calc(prev, next);
        prev = next;
    }
    cout << result << "\n";

    return 0;
}

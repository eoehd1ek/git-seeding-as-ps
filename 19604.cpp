#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool compare(const pair<string, int>& a, const pair<string, int>& b) {
    if (a.second != b.second) {
        return a.second > b.second;
    }
    return a.first < b.first;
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
    char d;
    int l_a = INT_MAX;
    int l_b = INT_MAX;
    int r_a = 0;
    int r_b = 0;
    for (int i = 0; i < n; ++i) {
        int a, b;
        cin >> a >> d >> b;
        l_a = min(l_a, a);
        r_a = max(r_a, a);
        l_b = min(l_b, b);
        r_b = max(r_b, b);
    }
    cout << l_a - 1 << "," << l_b - 1 << "\n";
    cout << r_a + 1 << "," << r_b + 1 << "\n";

    return 0;
}
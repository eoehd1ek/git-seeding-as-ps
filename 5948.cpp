#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_filled(int n) {
    string s = to_string(n);
    while (s.size() != 4) {
        s.insert(s.begin(), '0');
    }
    return stoi(s.substr(1, 2));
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
    vector<bool> visited(10000);
    visited[n] = true;
    int result = 1;
    for (result = 1;; ++result) {
        int mid = get_filled(n);
        int power = mid * mid;
        n = power;
        if (visited[n]) break;
        visited[n] = true;
    }
    cout << result << "\n";

    return 0;
}
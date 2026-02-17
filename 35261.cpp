#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int count_diff(const string& a, const string& b) {
    int result = 0;
    for (int i = 0; i < a.size(); ++i) {
        result += a[i] != b[i];
    }
    return result;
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
    string s;
    cin >> s;

    int result = 5;
    string cmp = "eagle";
    for (int i = 0; i < n - 5 + 1; ++i) {
        int candidate = count_diff(s.substr(i, 5), cmp);
        result = min(result, candidate);
    }
    cout << result << "\n";

    return 0;
}

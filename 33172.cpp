#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> get_divisors(int n) {
    vector<int> result;
    for (int i = 1; i * i <= n; ++i) {
        if (n % i == 0) {
            result.push_back(i);
            if (i != n / i) {
                result.push_back(n / i);
            }
        }
    }
    sort(result.begin(), result.end());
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

    string result = "No";
    vector<int> divisors = get_divisors(n);
    for (int i : divisors) {
        if (i == n) continue;

        string sub = s.substr(0, i);
        int q = n / i;
        string com;
        for (int j = 0; j < q; ++j) {
            com += sub;
        }
        if (s == com) {
            result = "Yes";
        }
    }
    cout << result << "\n";

    return 0;
}

#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string get_int(ll n, ll base) {
    string result;
    while (n) {
        result.push_back(n % base);
        n /= base;
    }
    reverse(result.begin(), result.end());
    return result;
}

int get_complex(const string& s) {
    int result = 0;
    for (int i = 0; i < s.size() - 1; ++i) {
        result += s[i] != s[i + 1];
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

    ll n;
    cin >> n;
    int result = 0;
    int complex = INF;
    for (int base = 2; base <= 10; ++base) {
        string s = get_int(n, base);
        int current_conplex = get_complex(s);
        if (current_conplex <= complex) {
            complex = current_conplex;
            result = base;
        }
    }
    cout << result << "\n";

    return 0;
}
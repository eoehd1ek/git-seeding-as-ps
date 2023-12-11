#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll get_pow(ll base, ll exp) {
    ll result = 1;
    while (exp) {
        if (exp & 1) {
            result = (result * base) % 26;
        }
        base = (base * base) % 26;
        exp >>= 1;
    }
    return result % 26;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    ll n, a, b;
    cin >> n >> a >> b;
    string s;
    cin.ignore();
    getline(cin, s);

    ll move = get_pow(a % 26, b);
    string result;
    for (char c : s) {
        if (c == ' ') {
            result += ' ';
            continue;
        }
        result += (((c - 'A' + 26) - move) % 26) + 'A';
    }
    cout << result << "\n";

    return 0;
}
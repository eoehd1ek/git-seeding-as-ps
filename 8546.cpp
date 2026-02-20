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

    int prev = 1;
    int current = 1;
    string s = "011";
    for (int i = 2; i <= m; ++i) {
        int next = (prev + current) % 10;
        int c = next + '0';
        s += c;

        prev = current;
        current = next;
    }

    string result = s.substr(n, m - n + 1);
    cout << result << "\n";

    return 0;
}

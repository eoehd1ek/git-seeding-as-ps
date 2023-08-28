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

    int result = 0;
    int depth = 2;
    while (n > 5) {
        int next = n * m / 100;
        if (next <= 5) break;
        result += next * depth;
        n = next;
        depth *= 2;
    }
    cout << result << "\n";

    return 0;
}
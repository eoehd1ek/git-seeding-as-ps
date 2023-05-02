#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_total_games(int n) {
    int result = 0;
    while (n > 1) {
        result += 1;
        n >>= 1;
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

    int n, m, k;
    cin >> n >> m >> k;

    int total_games = get_total_games(n);
    int candidate = get_total_games(k) + m;
    int result = min(candidate, total_games);
    cout << result << "\n";

    return 0;
}
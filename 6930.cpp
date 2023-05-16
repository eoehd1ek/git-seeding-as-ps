#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

pair<int, pair<int, int>> xGCD(int a, int b) {
    if (b == 0) return {a, {1, 0}};

    pair<int, pair<int, int>> result = xGCD(b, a % b);
    int g = result.first;
    int x = result.second.first;
    int y = result.second.second;
    return {g, {y, x - (a / b) * y}};
}

int get_mod_inverse(int a, int mod) {
    auto result = xGCD(a, mod);
    if (result.first > 1) return -1;
    return (result.second.first + mod) % mod;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int a, b;
    cin >> a >> b;
    int result = get_mod_inverse(a, b);
    if (result == -1) {
        cout << "No such integer exists.";
    } else {
        cout << result;
    }
    cout << "\n";

    return 0;
}
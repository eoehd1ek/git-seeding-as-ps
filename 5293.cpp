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

    vector<int> result;
    for (int i = 0; i < m; ++i) {
        int divide = n / m + n % m;
        result.push_back(divide);
        n -= divide;
    }

    sort(result.rbegin(), result.rend());
    for (int i : result) {
        cout << i << " ";
    }
    cout << "\n"
         << n << "\n";

    return 0;
}
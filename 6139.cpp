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

    int n, k;
    cin >> n >> k;
    for (int i = 0; i < k; ++i) {
        int a, b, c;
        cin >> a >> b >> c;

        int q = (n - 1) / a;
        int upper = ceil(n / (double)a);
        int x = q / b;
        int result = x * c + upper;
        cout << result << "\n";
    }

    return 0;
}
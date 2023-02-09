#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_distance(int a, int b, int c, int d) {
    return (a - c) * (a - c) + (b - d) * (b - d);
}
int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, k, x, y;
    cin >> n >> k >> x >> y;
    int result = 0;
    for (int i = 0; i < n; i++) {
        int a, b;
        cin >> a >> b;
        int distance = get_distance(x, y, a, b);
        if (k * k < distance) {
            result++;
        }
    }
    cout << result << "\n";

    return 0;
}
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
    vector<int> limit(101);
    int index = 1;
    for (int i = 0; i < n; ++i) {
        int a, b;
        cin >> a >> b;
        for (int j = 0; j < a; ++j) {
            limit[index] = b;
            index += 1;
        }
    }

    vector<int> speed(101);
    index = 1;
    for (int i = 0; i < m; ++i) {
        int a, b;
        cin >> a >> b;
        for (int j = 0; j < a; ++j) {
            speed[index] = b;
            index += 1;
        }
    }

    int result = 0;
    for (int i = 1; i <= 100; ++i) {
        result = max(result, speed[i] - limit[i]);
    }
    cout << result << "\n";

    return 0;
}
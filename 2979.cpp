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

    vector<int> cost(4);
    for (int i = 1; i < 4; ++i) {
        cin >> cost[i];
        cost[i] *= i;
    }

    vector<int> arr(101);
    for (int i = 0; i < 3; ++i) {
        int x, y;
        cin >> x >> y;
        for (int j = x; j < y; ++j) {
            arr[j] += 1;
        }
    }

    int result = 0;
    for (int i = 0; i <= 100; ++i) {
        result += cost[arr[i]];
    }
    cout << result << "\n";

    return 0;
}
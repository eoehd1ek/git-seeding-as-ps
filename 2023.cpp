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

    vector<vector<int>> result{
        {},
        {2, 3, 5, 7},
        {23, 29, 31, 37, 53, 59, 71, 73, 79},
        {233, 239, 293, 311, 313, 317, 373, 379, 593, 599, 719, 733, 739, 797},
        {2333,
         2339,
         2393,
         2399,
         2939,
         3119,
         3137,
         3733,
         3739,
         3793,
         3797,
         5939,
         7193,
         7331,
         7333,
         7393},
        {23333,
         23339,
         23399,
         23993,
         29399,
         31193,
         31379,
         37337,
         37339,
         37397,
         59393,
         59399,
         71933,
         73331,
         73939},
        {233993,
         239933,
         293999,
         373379,
         373393,
         593933,
         593993,
         719333,
         739391,
         739393,
         739397,
         739399},
        {2339933,
         2399333,
         2939999,
         3733799,
         5939333,
         7393913,
         7393931,
         7393933},
        {23399339,
         29399999,
         37337999,
         59393339,
         73939133},
    };
    int n;
    cin >> n;
    for (const auto& i : result[n]) {
        cout << i << "\n";
    }

    return 0;
}
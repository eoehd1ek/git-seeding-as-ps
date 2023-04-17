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

    int a, b;
    cin >> a >> b;
    vector<int> memo{
        1,
        64,
        729,
        4096,
        15625,
        46656,
        117649,
        262144,
        531441,
        1000000,
        1771561,
        2985984,
        4826809,
        7529536,
        11390625,
        16777216,
        24137569,
        34012224,
        47045881,
        64000000,
        85766121,
    };

    int result = 0;
    for (int i : memo) {
        if (i >= a && i <= b) {
            result += 1;
        }
    }
    cout << result << "\n";

    return 0;
}
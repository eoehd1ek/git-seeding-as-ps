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

    vector<int> arr = {
        10 * 10,
        30 * 30,
        50 * 50,
        70 * 70,
        90 * 90,
        110 * 110,
        130 * 130,
        150 * 150,
        170 * 170,
        190 * 190,
        INF + INF};

    int n;
    cin >> n;
    int result = 0;
    for (int i = 0; i < n; ++i) {
        int a, b;
        cin >> a >> b;
        int target = a * a + b * b;
        result += 10 - (lower_bound(arr.begin(), arr.end(), target) - arr.begin());
    }
    cout << result << "\n";

    return 0;
}
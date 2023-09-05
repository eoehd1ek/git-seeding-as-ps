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

    const vector<int> arr{1, 4, 9, 121, 484};

    int tc;
    cin >> tc;
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        int a, b;
        cin >> a >> b;

        int result = 0;
        for (int i : arr) {
            result += ((a <= i) && (i <= b));
        }
        cout << "Case #" << current_tc << ": " << result << "\n";
    }

    return 0;
}
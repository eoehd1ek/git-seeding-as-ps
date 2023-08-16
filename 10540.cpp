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

    int n;
    cin >> n;
    int first_min = INF;
    int first_max = 0;
    int second_min = INF;
    int second_max = 0;
    for (int i = 0; i < n; ++i) {
        int a, b;
        cin >> a >> b;
        first_min = min(first_min, a);
        first_max = max(first_max, a);
        second_min = min(second_min, b);
        second_max = max(second_max, b);
    }

    int result = max(first_max - first_min, second_max - second_min);
    result *= result;
    cout << result << "\n";

    return 0;
}
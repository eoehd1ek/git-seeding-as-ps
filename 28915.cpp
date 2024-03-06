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

    ll height, r;
    cin >> height >> r;
    const ll half_height = height / 2;
    const ll fer_width = sqrt((height * height) - (half_height * half_height));
    const ll left_width = r - fer_width;
    const ll result = (left_width + fer_width - 1) / fer_width;
    cout << result << "\n";

    return 0;
}
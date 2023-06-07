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

    ll a, b, c;
    cin >> a >> b >> c;
    ll mul = a * b * c;
    vector<int> arr(10);
    while (mul > 0) {
        arr[mul % 10] += 1;
        mul /= 10;
    }
    for (int i = 0; i < 10; ++i) {
        cout << arr[i] << "\n";
    }

    return 0;
}
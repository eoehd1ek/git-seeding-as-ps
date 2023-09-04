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

    vector<ull> arr = {1};
    ull mul = 1;
    for (ull i = 1; mul <= 1'000'000'000'000'000'000; ++i) {
        mul *= i;
        if (mul > 1'000'000'000'000'000'000) break;
        arr.push_back(mul);
    }
    reverse(arr.begin(), arr.end());

    ll n;
    cin >> n;
    ull x = n;
    for (ull i : arr) {
        if (x >= i) {
            x -= i;
        }
    }
    string result = "YES";
    if (x != 0) {
        result = "NO";
    }
    if (n == 0) {
        result = "NO";
    }
    cout << result << "\n";

    return 0;
}
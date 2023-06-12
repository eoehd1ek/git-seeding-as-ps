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

    vector<int> arr{0, 100, 500, 1000, 5000, 10000, 25000, 50000, 100000, 500000, 1000000};

    int n;
    cin >> n;
    int sum = 0;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        sum += arr[x];
    }

    int total = accumulate(arr.begin(), arr.end(), 0) - sum;
    int want;
    cin >> want;
    bool is_exchange = total <= (want * (10 - n));
    if (is_exchange) {
        cout << "deal";
    } else {
        cout << "no deal";
    }
    cout << "\n";

    return 0;
}
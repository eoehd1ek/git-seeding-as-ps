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

    const int m = 14;

    ll n;
    cin >> n;

    vector<ll> arr(m);
    for (int i = 0; i < m; ++i) {
        cin >> arr[i];
    }

    ll first = n;
    ll first_stock = 0;
    for (int i = 0; i < m - 1; ++i) {
        ll cnt = first / arr[i];
        first -= cnt * arr[i];
        first_stock += cnt;
    }
    ll first_result = first_stock * arr[m - 1] + first;

    ll second = n;
    ll second_stock = 0;
    for (int i = 3; i < m - 1; ++i) {
        if (arr[i - 3] < arr[i - 2] && arr[i - 2] < arr[i - 1] && arr[i - 1] < arr[i]) {
            second += second_stock * arr[i];
            second_stock = 0;
        } else if (arr[i - 3] > arr[i - 2] && arr[i - 2] > arr[i - 1] && arr[i - 1] > arr[i]) {
            ll cnt = second / arr[i];
            second -= cnt * arr[i];
            second_stock += cnt;
        }
    }
    ll second_result = second_stock * arr[m - 1] + second;

    string result = "SAMESAME";
    if (first_result > second_result) {
        result = "BNP";
    } else if (first_result < second_result) {
        result = "TIMING";
    }
    cout << result << "\n";

    return 0;
}
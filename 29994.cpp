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

    ll result = 0;
    vector<ll> arr(2);
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;

        if (x == 1) {
            swap(arr[0], arr[1]);
            arr[1] += 1;

            result += arr[1];
        } else {
            arr[0] += 1;
            result += arr[1];
        }
    }
    cout << result << "\n";

    return 0;
}

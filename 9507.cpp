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

    vector<ll> arr(100);
    arr[0] = 1;
    arr[1] = 1;
    arr[2] = 2;
    arr[3] = 4;
    arr[4] = 8;
    ll sum = 1 + 1 + 2 + 4;
    for (int i = 5; i <= 70; ++i) {
        sum -= arr[i - 5];
        sum += arr[i - 1];
        arr[i] = sum;
    }

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;

        ll result = arr[n];
        cout << result << "\n";
    }
    
    return 0;
}

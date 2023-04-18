#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll gcd(ll a, ll b) {
    return b ? gcd(b, a % b) : a;
}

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
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end());
    
    ll diff = arr[1] - arr[0];
    for (int i = 2; i < arr.size(); ++i) {
        diff = gcd(diff, arr[i] - arr[i - 1]);
    }

    ll result = 0;
    for (int i = 1; i < arr.size(); ++i) {
        result += ((arr[i] - arr[i - 1]) / diff) - 1;
    }
    cout << result << "\n";

    return 0;
}
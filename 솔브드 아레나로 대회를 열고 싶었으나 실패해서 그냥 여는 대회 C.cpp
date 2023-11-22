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
    vector<ll> arr(n);
    ll sum = 0;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
        sum += arr[i];
    }
    sort(arr.begin(), arr.end());

    ll result = 0;
    // 맨 끝 원소가 최대 [0 0 0 0 0 MAX]
    for (int i = n - 2; i >= 0; --i) {
        ll target = sum - arr.back() - arr[i] - arr.back();
        result += upper_bound(arr.begin(), arr.begin() + i, target) - lower_bound(arr.begin(), arr.begin() + i, target);
    }

    // 마지막 전 원소가 최대 [0 0 0 0 MAX 0]
    ll target = (sum - arr[n - 2] - arr.back()) - arr[n - 2];
    result += upper_bound(arr.begin(), arr.end() - 2, target) - lower_bound(arr.begin(), arr.end() - 2, target);

    // 세번째로 큰 원소
    if (arr[n - 3] == sum - arr[n - 1] - arr[n - 2] - arr[n - 3]) {
        result += 1;
    }
    cout << result << "\n";

    return 0;
}

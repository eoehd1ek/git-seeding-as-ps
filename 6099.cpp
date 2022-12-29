#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


void dfs(int depth, int end, ll sum, vector<ll>& arr, vector<ll>& sum_arr) {
    if (depth >= end) return;

    ll next_sum = sum + arr[depth];
    sum_arr.push_back(next_sum);
    dfs(depth + 1, end, next_sum, arr, sum_arr);
    dfs(depth + 1, end, sum, arr, sum_arr);
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);


    ll n, t;
    cin >> n >> t;

    vector<ll> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<ll> sum1;
    sum1.push_back(0);
    dfs(0, n / 2, 0, arr, sum1);
    sort(sum1.begin(), sum1.end());

    vector<ll> sum2;
    sum2.push_back(0);
    dfs(n / 2, n, 0, arr, sum2);
    sort(sum2.begin(), sum2.end());

    ll result = 0;
    for (ll i : sum1) {
        ll target = t - i;

        int able_count =
            sum2.end() - lower_bound(sum2.begin(), sum2.end(), target);
        result += able_count;
    }

    cout << result << "\n";

    return 0;
}
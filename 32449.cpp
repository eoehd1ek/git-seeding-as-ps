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
    vector<pair<string, ll>> arr(n);
    ll high_pig = 0;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first >> arr[i].second;
        if (arr[i].first == "pig") high_pig = max(high_pig, arr[i].second);
    }

    ll result = high_pig;
    for (const pair<string, int>& p : arr) {
        if (p.first == "pig") continue;
        if (p.second < high_pig) result += p.second;
    }
    cout << result << "\n";

    return 0;
}
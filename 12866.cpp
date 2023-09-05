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
    string s;
    cin >> s;

    vector<int> arr(129);
    for (char c : s) {
        arr[c] += 1;
    }

    const ll MOD = 1'000'000'007;
    ll result = 1;
    result = (result * arr['A']) % MOD;
    result = (result * arr['C']) % MOD;
    result = (result * arr['G']) % MOD;
    result = (result * arr['T']) % MOD;
    cout << result << "\n";

    return 0;
}
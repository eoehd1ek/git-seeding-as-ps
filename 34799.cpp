#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

char prev(char c, int cnt) {
    return (c - 'a' - cnt + 26) % 26 + 'a';
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    string s;
    cin >> s;
    ll loop;
    cin >> loop;

    vector<ll> arr(129);
    for (char c : s) {
        arr[c] += 1;
    }

    vector<vector<ll>> cnt(27, vector<ll>(129));
    for (int i = 0; i < 26; ++i) {
        for (int j = 'a'; j <= 'z'; ++j) {
            int current_char = prev(j, i);
            cnt[i][current_char] = arr[j];
        }
    }

    ll result = 0;
    for (int i = 0; i < 26; ++i) {
        ll mul = (loop) / 26 + (loop % 26 > i);
        result += cnt[i]['r'] * mul;
    }
    cout << result << "\n";

    return 0;
}

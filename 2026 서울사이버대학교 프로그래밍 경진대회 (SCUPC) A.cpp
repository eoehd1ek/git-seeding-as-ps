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

    map<pair<int, int>, string> mp;
    mp[{0, 1}] = "SR";
    mp[{0, 2}] = "RA";
    mp[{1, 2}] = "AS";

    pair<int, int> a;
    cin >> a.first >> a.second;

    if (a.first > a.second) swap(a.first, a.second);

    string result = mp[a];
    cout << result << "\n";

    return 0;
}

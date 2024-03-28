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

    int k;
    cin >> k;
    int n;
    cin >> n;
    vector<int> first(n);
    for (int i = 0; i < n; ++i) {
        cin >> first[i];
    }

    int m;
    cin >> m;
    vector<int> second(m);
    for (int i = 0; i < m; ++i) {
        cin >> second[i];
    }
    sort(second.begin(), second.end());

    int result = 0;
    for (int i : first) {
        int target = k + i;
        int amount = upper_bound(second.begin(), second.end(), target) -
                     lower_bound(second.begin(), second.end(), target);
        result += amount;
    }
    cout << result << "\n";

    return 0;
}
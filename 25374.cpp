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

    vector<double> v({-1, 4, 11, 23, 40, 60, 77, 89, 96, 100});
    vector<int> result(10);
    int n;
    cin >> n;
    map<int, int> mp;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        mp[100 - x] += 1;
    }

    int sum = 0;
    for (auto it : mp) {
        for (int i = 1; i < 10; ++i) {
            if ((double)sum / n * 100 < v[i]) {
                result[i] += it.second;
                break;
            }
        }
        sum += it.second;
    }

    for (int i = 1; i < 10; ++i) {
        cout << result[i] << "\n";
    }

    return 0;
}
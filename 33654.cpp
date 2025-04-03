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
    vector<int> result;
    int first;
    cin >> first;
    result.push_back(first);
    for (int i = 1; i < n; ++i) {
        int x;
        cin >> x;
        if (result.back() <= x) {
            result.push_back(x);
        }
    }

    for (int i : result) {
        cout << i << " ";
    }

    return 0;
}
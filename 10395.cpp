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

    const int n = 5;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    bool is_able = true;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        if (arr[i] == x) {
            is_able = false;
        }
    }

    if (is_able) {
        cout << "Y";
    } else {
        cout << "N";
    }
    cout << "\n";

    return 0;
}
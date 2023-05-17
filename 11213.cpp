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
    vector<int> arr(n);
    vector<int> cnt(7);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
        cnt[arr[i]] += 1;
    }

    int top_unique = 0;
    for (int i = 6; i > 0; --i) {
        if (cnt[i] == 1) {
            top_unique = i;
            break;
        }
    }

    int result = 0;
    for (int i = 0; i < n; ++i) {
        if (arr[i] == top_unique) {
            result = i + 1;
            break;
        }
    }
    if (result == 0) {
        cout << "none";
    } else {
        cout << result << "\n";
    }

    return 0;
}
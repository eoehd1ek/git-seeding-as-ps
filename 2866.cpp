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

    int n, m;
    cin >> n >> m;
    vector<string> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int l = 1;
    int r = n;
    while (l <= r) {
        int mid = l + (r - l) / 2;
        set<string> st;
        bool is_unique = true;
        for (int k = 0; k < m; ++k) {
            string s;
            for (int j = mid; j < n; ++j) {
                s += arr[j][k];
            }
            if (st.find(s) != st.end()) {
                is_unique = false;
                break;
            }
            st.insert(s);
        }
        if (is_unique) {
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    int result = r;
    cout << result << "\n";

    return 0;
}
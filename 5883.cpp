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
    set<int> st;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
        st.insert(arr[i]);
    }

    int result = 0;
    for (int t : st) {
        int current = -1;
        int cnt = 0;
        for (int i = 0; i < n; ++i) {
            if (arr[i] == t) continue;
            if (arr[i] == current) {
                cnt += 1;
            } else {
                result = max(result, cnt);
                cnt = 1;
                current = arr[i];
            }
        }
        result = max(result, cnt);
    }
    cout << result << "\n";

    return 0;
}
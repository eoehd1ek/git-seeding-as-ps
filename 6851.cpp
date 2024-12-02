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

    const int ARM = 6;
    int n;
    cin >> n;
    set<vector<int>> st;
    string result = "No two snowflakes are alike.";
    for (int i = 0; i < n; ++i) {
        vector<int> arr(ARM);
        for (int j = 0; j < ARM; ++j) {
            cin >> arr[j];
        }
        sort(arr.begin(), arr.end());

        if (st.find(arr) != st.end()) {
            result = "Twin snowflakes found.";
            break;
        }
        st.insert(arr);
    }
    cout << result << "\n";

    return 0;
}
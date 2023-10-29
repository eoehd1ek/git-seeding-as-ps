#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int gcd(int a, int b) {
    return b ? gcd(b, a % b) : a;
}

bool compare(const pair<int, int>& a, const pair<int, int>& b) {
    return max(a.first, a.second) < max(b.first, b.second);
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    const int n = 1001;
    set<pair<int, int>> st;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            int g = gcd(i, j);
            st.insert({i / g, j / g});
        }
    }
    vector<pair<int, int>> arr(st.begin(), st.end());
    sort(arr.begin(), arr.end(), compare);

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;
        int result = 2;
        for (int i = 0; i < arr.size(); ++i) {
            if (max(arr[i].first, arr[i].second) > n) break;
            result += 1;
        }
        cout << result << "\n";
    }

    return 0;
}
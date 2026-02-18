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

    set<int> st;
    int prev = 0;
    st.insert(0);
    for (int i = 1; i <= n; ++i) {
        int candidate = prev - i;
        if (candidate < 0 || st.find(candidate) != st.end()) {
            candidate = prev + i;
        }

        st.insert(candidate);
        prev = candidate;
    }

    int result = prev;
    cout << result << "\n";

    return 0;
}

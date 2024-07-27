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
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        st.insert(x);
    }

    st.erase(1);
    int result = 0;
    set<int> find;
    for (int i : st) {
        if (find.find(i) != find.end()) continue;
        result += 1;

        int add = i - 1;
        for (int j = i + add;; j += add) {
            if (st.find(j) == st.end()) break;
            find.insert(j);
        }
    }
    cout << result << "\n";

    return 0;
}
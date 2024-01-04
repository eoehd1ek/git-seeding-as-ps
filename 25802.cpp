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

    int a, b;
    cin >> a >> b;

    int result = 2;
    set<pair<int, int>> st;
    st.insert({a, b});
    while (true) {
        int next = (a + b) % 10;
        a = b;
        b = next;
        result += 1;
        if (st.find({a, b}) != st.end()) break;
        st.insert({a, b});
    }
    cout << result << "\n";

    return 0;
}
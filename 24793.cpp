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
    set<string> st;
    string s;
    cin >> s;
    st.insert(s);
    for (int i = 0; i < n - 1; ++i) {
        string next;
        cin >> next;

        int player = ((i % 2) == 0) ? 2 : 1;
        if (st.find(next) != st.end() || (s.back() != next.front())) {
            cout << "Player " << player << " lost\n";
            return 0;
        }
        st.insert(next);
        s = next;
    }

    cout << "Fair Game" << "\n";

    return 0;
}

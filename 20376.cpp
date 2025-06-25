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

    string s;
    set<string> st;
    while (getline(cin, s)) {
        int index = s.find(" ");
        string sub = s.substr(index + 1);
        st.insert(sub);
    }

    int result = st.size();
    cout << result << "\n";

    return 0;
}

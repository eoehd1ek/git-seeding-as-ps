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

    string a, b;
    cin >> a >> b;
    // set<string> st;
    // for (int i = 0; i < a.size(); ++i) {
    //     for (int j = 1; i + j <= a.size(); ++j) {
    //         st.insert(a.substr(i, j));
    //     }
    // }

    int result = 0;
    int index = 0;
    while (index < b.size()) {
        int i = min(b.size() - index, a.size());
        for (; i > 0; --i) {
            string sub = b.substr(index, i);
            if (a.find(sub) != a.npos) {
                index += i;
                result += 1;
                break;
            }
        }
    }
    cout << result << "\n";

    return 0;
}

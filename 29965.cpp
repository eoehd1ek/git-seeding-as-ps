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
    vector<int> m;
    vector<int> j;
    for (int i = 0; i < n; ++i) {
        char c;
        int x;
        cin >> c >> x;

        if (c == 'J') {
            j.push_back(x);
        } else {
            m.push_back(x);
        }
    }

    double j_avg = 0;
    if (!j.empty()) {
        j_avg = accumulate(j.begin(), j.end(), 0.0) / j.size();
    }
    double m_avg = 0;
    if (!m.empty()) {
        m_avg = accumulate(m.begin(), m.end(), 0.0) / m.size();
    }

    string result = "V";
    if (j_avg > m_avg) {
        result = "J";
    } else if (j_avg < m_avg) {
        result = "M";
    }
    cout << result << "\n";

    return 0;
}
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

    int hates;
    cin >> hates;
    vector<bool> is_hate(101, false);
    for (int i = 0; i < hates; ++i) {
        int x;
        cin >> x;
        is_hate[x] = true;
    }

    int m;
    cin >> m;
    int result = 0;
    for (int i = 0; i < m; ++i) {
        int topings;
        cin >> topings;
        bool is_able = true;
        for (int j = 0; j < topings; ++j) {
            int x;
            cin >> x;
            if (is_hate[x]) {
                is_able = false;
            }
        }
        result += is_able;
    }
    cout << result << "\n";

    return 0;
}
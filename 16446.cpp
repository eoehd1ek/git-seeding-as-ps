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
    int result = 0;
    for (int i = 0; i < a.size() - b.size() + 1; ++i) {
        bool is_able = true;
        for (int j = 0; j < b.size(); ++j) {
            if (a[i + j] == b[j]) {
                is_able = false;
                break;
            }
        }
        result += is_able;
    }
    cout << result << "\n";

    return 0;
}

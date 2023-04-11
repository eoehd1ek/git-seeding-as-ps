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

    vector<int> card{10000, 1000, 100, 10, 1};
    int n, m;
    cin >> n >> m;
    int result = 0;
    for (int i = 0; i < m; ++i) {
        int budget;
        cin >> budget;

        int sum = 0;
        int me = 0;
        cin >> me;
        for (int j = 1; j < n; ++j) {
            int x;
            cin >> x;
            sum += x;
        }

        for (int c : card) {
            if (sum + c <= budget) {
                if (sum + me > budget) {
                    result += c;
                } else {
                    int diff = c - me;
                    result += max(0, diff);
                }
                break;
            }
        }
    }
    cout << result << "\n";

    return 0;
}
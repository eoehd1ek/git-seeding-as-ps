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
    vector<int> result(n + 1);
    
    int m;
    cin >> m;
    vector<int> target_index(m);
    for (int i = 0; i < m; ++i) {
        cin >> target_index[i];
    }

    for (int i = 0; i < m; ++i) {
        int wrong_cnt = 0;
        for (int j = 1; j <= n; ++j) {
            int x;
            cin >> x;
            if (x == target_index[i]) {
                result[j] += 1;
            } else {
                wrong_cnt += 1;
            }
        }
        result[target_index[i]] += wrong_cnt;
    }

    for (int i = 1; i <= n; ++i) {
        cout << result[i] << "\n";
    }

    return 0;
}
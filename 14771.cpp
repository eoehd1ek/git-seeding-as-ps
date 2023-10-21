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

    int tc;
    cin >> tc;
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        int result = 0;
        int n, v;
        cin >> n >> v;
        vector<pair<int, int>> arr(n + 1);
        for (int i = 1; i <= n; ++i) {
            cin >> arr[i].first >> arr[i].second;
        }
        for (int i = 0; i < v; ++i) {
            int a, b, c;
            cin >> a >> b >> c;
            if (arr[a].first == 1) {
                result += arr[a].second;
            }
            if (arr[b].first == 1) {
                result += arr[b].second;
            }

            if (c == 1) {
                if (arr[a].first == 0) {
                    result += arr[a].second;
                }
            } else if (c == 2) {
                if (arr[b].first == 0) {
                    result += arr[b].second;
                }
            }
        }
        cout << "Data Set " << current_tc << ":\n";
        cout << result << "\n\n";
    }
    
    return 0;
}
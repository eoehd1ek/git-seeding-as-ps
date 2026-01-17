#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool compare(const pair<int, int>& a, const pair<int, int>& b) {
    if (a.second == b.second) {
        return a.first < b.first;
    }
    return a.second < b.second;
}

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
    for (int cutc = 1; cutc <= tc; ++cutc) {
        vector<pair<int, int>> arr;
        while (true) {
            int a, b;
            cin >> a >> b;
            if (!a && !b) break;

            arr.push_back({a, b});
        }
        sort(arr.begin(), arr.end(), compare);

        vector<int> result = {0};
        for (const pair<int, int>& p : arr) {
            if (result.back() <= p.first) {
                result.push_back(p.second);
            }
        }
        cout << result.size() - 1 << "\n";
    }

    return 0;
}

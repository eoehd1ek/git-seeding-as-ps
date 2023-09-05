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

    vector<int> time{4, 6, 4, 10};
    map<string, int> mp;

    int n;
    cin >> n;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < 4; ++j) {
            for (int k = 0; k < 7; ++k) {
                string s;
                cin >> s;
                if (s == "-") continue;

                mp[s] += time[j];
            }
        }
    }
    vector<int> arr;
    int low = INF;
    int high = 0;
    for (auto i : mp) {
        low = min(low, i.second);
        high = max(high, i.second);
    }

    int diff = high - low;
    string result = "No";
    if (diff <= 12) {
        result = "Yes";
    }
    cout << result << "\n";

    return 0;
}
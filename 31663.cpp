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
    vector<string> arr(n);
    int max_len = 0;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
        max_len = max(max_len, (int)arr[i].size());
    }

    string result;
    for (int i = 0; i < max_len; ++i) {
        int sum = 0;
        int cnt = 0;
        for (int j = 0; j < n; ++j) {
            if ((int)arr[j].size() <= i) continue;
            sum += arr[j][i];
            cnt += 1;
        }
        char add = (sum / cnt);
        result += add;
    }
    cout << result << "\n";

    return 0;
}
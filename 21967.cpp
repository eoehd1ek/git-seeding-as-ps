#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int getMin(const map<int, int>& mp) {
    for (const auto& it : mp) {
        if (it.second == 0) continue;
        return it.first;
    }
    return -1;
}

int getMax(const map<int, int>& mp) {
    for (auto it = mp.rbegin(); it != mp.rend(); ++it) {
        if (it->second == 0) continue;
        return it->first;
    }
    return -1;
}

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
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int result = 1;
    int l = 0;
    int r = 1;
    map<int, int> mp;
    mp[arr[0]] += 1;
    while (r < n) {
        int next = arr[r];

        int low = getMin(mp);
        if (low != -1 && abs(next - low) > 2) {
            mp[arr[l]] -= 1;
            l += 1;
            continue;
        }

        int high = getMax(mp);
        if (low != -1 && abs(next - high) > 2) {
            mp[arr[l]] -= 1;
            l += 1;
            continue;
        }

        mp[next] += 1;
        r += 1;
        result = max(result, r - l);
    }
    cout << result << "\n";

    return 0;
}

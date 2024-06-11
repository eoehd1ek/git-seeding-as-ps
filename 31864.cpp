#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int gcd(int a, int b) {
    return b ? gcd(b, a % b) : a;
}

int convert(int n) {
    if (n > 0) {
        return 1;
    } else if (n == 0) {
        return 0;
    } else {
        return -1;
    }
}

bool compare(const pair<int, int>& a, const pair<int, int>& b) {
    if (a.first == b.first) {
        return abs(a.second) < abs(b.second);
    }
    return abs(a.first) < abs(b.first);
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, m;
    cin >> n >> m;
    map<pair<int, int>, vector<pair<int, int>>> mp;
    for (int i = 0; i < n; ++i) {
        int a, b;
        cin >> a >> b;
        if (a == 0) {
            mp[{0, convert(b)}].push_back({a, b});
            continue;
        }
        if (b == 0) {
            mp[{convert(a), 0}].push_back({a, b});
            continue;
        }

        int g = gcd(abs(a), abs(b));
        int converted_a = a / g;
        int converted_b = b / g;
        mp[{converted_a, converted_b}].push_back({a, b});
    }

    for (auto& p : mp) {
        sort(p.second.begin(), p.second.end(), compare);
    }

    int result = 0;
    for (int i = 0; i < m; ++i) {
        int a, b;
        cin >> a >> b;
        int target_a = -1;
        int target_b = -1;
        if (a == 0) {
            target_a = 0;
            target_b = convert(b);
        } else if (b == 0) {
            target_a = convert(a);
            target_b = 0;
        } else {
            int g = gcd(abs(a), abs(b));
            target_a = a / g;
            target_b = b / g;
        }

        const vector<pair<int, int>>& arr = mp[{target_a, target_b}];
        int candidate = upper_bound(arr.begin(), arr.end(), make_pair(a, b), compare) - arr.begin();
        result = max(result, candidate);
    }
    cout << result << "\n";

    return 0;
}
#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_value(int n) {
    int result = 0;
    while (n > 0) {
        result += n % 10;
        n /= 10;
    }
    return result;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    map<int, vector<int>> mp;
    for (int i = 0; i <= 100000; ++i) {
        mp[get_value(i)].push_back(i);
    }

    while (true) {
        string s;
        cin >> s;
        if (s == "END") break;

        int n = stoi(s);
        int result = 0;
        int value = get_value(n);

        if (value == 1) {
            result = 0;
        } else {
            for (int i = value - 1; i > 0; ++i) {
                auto it = lower_bound(mp[i].begin(), mp[i].end(), n);
                if (it != mp[i].begin()) {
                    --it;
                    result = *it;
                    break;
                }
            }
        }
        cout << result << "\n";
    }

    return 0;
}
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

    const vector<int> order{1, 5, 10, 50, 100, 500, 1000};
    vector<int> convert(129);
    convert['I'] = 1;
    convert['V'] = 5;
    convert['X'] = 10;
    convert['L'] = 50;
    convert['C'] = 100;
    convert['D'] = 500;
    convert['M'] = 1000;

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        vector<int> add(1001);
        vector<int> minus(1001);

        string s;
        cin >> s;
        char prev = s[0];
        int cnt = 1;
        for (int i = 1; i < s.size(); ++i) {
            if (s[i] == prev) {
                cnt += 1;
                continue;
            }
            add[convert[prev]] += convert[prev] * cnt;
            for (int i : order) {
                if (i >= convert[prev]) break;
                minus[i] += add[i];
                add[i] = 0;
            }
            prev = s[i];
            cnt = 1;
        }
        add[convert[prev]] += convert[prev] * cnt;
        for (int i : order) {
            if (i >= convert[prev]) break;
            minus[i] += add[i];
            add[i] = 0;
        }

        int result = 0;
        for (int i : order) {
            result += add[i];
            result -= minus[i];
        }
        cout << result << "\n";
    }

    return 0;
}
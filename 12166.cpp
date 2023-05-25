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
        int n;
        cin >> n;
        string s;
        cin >> s;

        int sum = 0;
        int result = 0;
        for (int i = 0; i < s.size(); ++i) {
            if (sum < i) {
                result += i - sum;
                sum = i;
            }
            sum += s[i] - '0';
        }

        cout << "Case #" << current_tc << ": ";
        cout << result << "\n";
    }

    return 0;
}
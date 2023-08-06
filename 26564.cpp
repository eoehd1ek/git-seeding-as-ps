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

    vector<int> index(129);
    index['A'] = 1;
    index['2'] = 2;
    index['3'] = 3;
    index['4'] = 4;
    index['5'] = 5;
    index['6'] = 6;
    index['7'] = 7;
    index['8'] = 8;
    index['9'] = 9;
    index['T'] = 10;
    index['J'] = 11;
    index['Q'] = 12;
    index['K'] = 13;

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        const int n = 5;
        vector<string> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }

        map<int, int> mp;
        for (const string& s : arr) {
            mp[index[s[0]]] += 1;
        }

        int result = 0;
        for (auto it : mp) {
            result = max(result, it.second);
        }
        cout << result << "\n";
    }

    return 0;
}
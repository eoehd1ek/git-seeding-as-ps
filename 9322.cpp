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
    while (tc-- > 0) {
        int n;
        cin >> n;
        map<string, int> index;
        for (int i = 0; i < n; ++i) {
            string s;
            cin >> s;
            index[s] = i;
        }

        vector<int> decode_index(n);
        for (int i = 0; i < n; ++i) {
            string s;
            cin >> s;
            decode_index[i] = index[s];
        }

        vector<string> result(n);
        for (int i = 0; i < n; ++i) {
            string s;
            cin >> s;
            result[decode_index[i]] = s;
        }
        for (int i = 0; i < result.size(); ++i) {
            cout << result[i] << " ";
        }
        cout << "\n";
    }

    return 0;
}
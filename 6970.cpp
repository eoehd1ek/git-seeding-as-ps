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
        int n, m, l;
        cin >> n >> m >> l;
        cin.ignore();
        vector<string> first(n);
        for (int i = 0; i < n; ++i) {
            getline(cin, first[i]);
        }

        vector<string> second(m);
        for (int i = 0; i < m; ++i) {
            getline(cin, second[i]);
        }

        vector<string> third(l);
        for (int i = 0; i < l; ++i) {
            getline(cin, third[i]);
        }

        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                for (int k = 0; k < l; ++k) {
                    cout << first[i] << " " << second[j] << " " << third[k] << ".\n";
                }
            }
        }
        cout << "\n";
    }

    return 0;
}
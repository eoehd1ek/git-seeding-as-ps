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
        vector<int> a(4);
        for (int i = 0; i < n; i++) {
            int x, y;
            cin >> x >> y;
            a[x]++;
            a[y]++;
        }

        int m;
        cin >> m;
        vector<int> b(4);
        for (int i = 0; i < m; i++) {
            int x, y;
            cin >> x >> y;
            b[x]++;
            b[y]++;
        }

        sort(a.begin(), a.end());
        sort(b.begin(), b.end());

        bool is_yes = true;
        for (int i = 0; i < a.size(); i++) {
            if (a[i] != b[i]) {
                is_yes = false;
                break;
            }
        }
        if (is_yes) {
            cout << "yes";
        } else {
            cout << "no";
        }
        cout << "\n";
    }

    return 0;
}
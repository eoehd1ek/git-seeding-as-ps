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

    int current_tc = 1;
    while (true) {
        int n;
        cin >> n;
        if (n == 0) break;

        vector<string> name(n);
        vector<vector<char>> arr(n, vector<char>(n));
        for (int i = 0; i < n; ++i) {
            cin >> name[i];
            for (int j = 0; j < n - 1; ++j) {
                cin >> arr[i][j];
            }
        }

        cout << "Group " << current_tc << "\n";
        bool is_all_kind = true;
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n - 1; ++j) {
                if (arr[i][j] == 'N') {
                    cout << name[((i + n) - (j + 1)) % n] << " was nasty about " << name[i] << "\n";
                    is_all_kind = false;
                }
            }
        }
        if (is_all_kind) {
            cout << "Nobody was nasty"
                 << "\n";
        } else {
        }
        cout << "\n";
        current_tc += 1;
    }

    return 0;
}
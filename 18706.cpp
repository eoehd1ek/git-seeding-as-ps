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

    map<string, int> index;
    index["small"] = 0;
    index["medium"] = 1;
    index["large"] = 2;

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n, m;
        cin >> n >> m;
        map<string, vector<int>> mp;
        for (int i = 0; i < n; ++i) {
            string s;
            cin >> s;
            mp[s] = vector<int>(3);
            for (int j = 0; j < 3; ++j) {
                cin >> mp[s][j];
            }
        }

        int dilivery_cost = 100 / m;
        for (int i = 0; i < m; ++i) {
            string name, menu_size, menu_name;
            cin >> name >> menu_size >> menu_name;
            int cost = mp[menu_name][index[menu_size]] + dilivery_cost;
            if ((cost + 1) % 5 == 0) {
                cost += 1;
            } else if ((cost - 1) % 5 == 0) {
                cost -= 1;
            }
            cout << name << " " << cost << "\n";
        }
    }

    return 0;
}
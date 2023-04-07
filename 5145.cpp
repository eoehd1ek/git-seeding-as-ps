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
        vector<int> cost(n + 1);
        for (int i = 1; i < n; ++i) {
            cin >> cost[i];
        }

        map<string, int> index;
        for (int i = 1; i <= n; ++i) {
            string name;
            cin >> name;
            index[name] = i;
        }

        string start, end;
        cin >> start >> end;
        int diff = abs(index[start] - index[end]);
        int result = cost[diff];
        cout << "Data Set " << current_tc << ":"
             << "\n";
        cout << result << "\n\n";
    }

    return 0;
}
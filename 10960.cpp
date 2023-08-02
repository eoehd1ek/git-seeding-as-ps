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

    int n, m;
    cin >> n >> m;
    vector<vector<bool>> not_able(n + 1, vector<bool>(n + 1));
    for (int i = 0; i < m; ++i) {
        int a, b;
        cin >> a >> b;
        not_able[a][b] = true;
        not_able[b][a] = true;
    }

    vector<set<int>> result;
    vector<int> position(n + 1);
    // i : 넣을 번호
    for (int i = 1; i <= n; ++i) {
        bool is_not_insert = true;
        // j : 그룹
        for (int j = 0; j < result.size(); ++j) {
            bool is_able = true;
            for (int k : result[j]) {
                if (not_able[i][k]) {
                    is_able = false;
                    break;
                }
            }
            if (is_able) {
                result[j].insert(i);
                is_not_insert = false;
                break;
            }
        }

        if (is_not_insert) {
            result.push_back({i});
        }
    }

    cout << result.size() << "\n";
    for (int i = 0; i < result.size(); ++i) {
        for (auto r : result[i]) {
            cout << r << " ";
        }
        cout << "\n";
    }

    return 0;
}
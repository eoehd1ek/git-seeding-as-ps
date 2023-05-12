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

    int n;
    cin >> n;
    vector<vector<int>> rect;
    vector<vector<int>> circle;
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        if (s == "rectangle") {
            vector<int> temp(4);
            for (int j = 0; j < 4; ++j) {
                cin >> temp[j];
            }
            rect.emplace_back(temp);
        } else if (s == "circle") {
            vector<int> temp(3);
            for (int j = 0; j < 3; ++j) {
                cin >> temp[j];
            }
            circle.emplace_back(temp);
        }
    }

    int m;
    cin >> m;
    for (int i = 0; i < m; ++i) {
        int a, b;
        cin >> a >> b;
        int result = 0;
        for (const auto& v : rect) {
            if (v[0] <= a && a <= v[2] && v[1] <= b && b <= v[3]) {
                result += 1;
            }
        }
        for (const auto& v : circle) {
            int distance = (a - v[0]) * (a - v[0]) + (b - v[1]) * (b - v[1]);
            if (distance <= v[2] * v[2]) {
                result += 1;
            }
        }
        cout << result << "\n";
    }

    return 0;
}
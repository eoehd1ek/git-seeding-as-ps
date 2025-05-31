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

    vector<int> level{200, 210, 220, 225, 230, 235, 245, 250};
    vector<int> high_level{260, 265, 270, 275, 280, 285, 290, 295, 300};

    int n;
    cin >> n;
    vector<int> result(level.size());
    for (int i = 0; i < level.size(); ++i) {
        if (n < level[i]) break;

        result[i] = 500;
        if (i - 1 >= 0) {
            result[i - 1] -= 200;
        }
        if (i - 2 >= 0) {
            result[i - 2] -= 200;
        }
    }

    vector<int> high_result(high_level.size());
    for (int i = 0; i < high_level.size(); ++i) {
        if (n < high_level[i]) break;

        high_result[i] = 500;
        if (i - 1 >= 0) {
            high_result[i - 1] -= 200;
        }
        if (i - 2 >= 0) {
            high_result[i - 2] -= 200;
        }
    }

    for (int i = 0; i < result.size() - 2; ++i) {
        cout << result[i] << " ";
    }
    cout << "\n";
    for (int i = 0; i < high_result.size() - 2; ++i) {
        cout << high_result[i] << " ";
    }

    return 0;
}
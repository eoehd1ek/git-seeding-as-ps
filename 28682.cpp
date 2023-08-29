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

    srand(time(NULL));

    int n;
    cin >> n;

    vector<string> subject{"swimming", "bowling", "soccer"};
    vector<vector<bool>> arr(n, vector<bool>(3, false));
    for (int i = 0; i < n; ++i) {
        int p = rand() % 3;
        arr[i][p] = true;
        cout << subject[p] << " ";
    }
    cout << std::flush;

    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        if (s == "swimming") {
            arr[i][0] = true;
        } else if (s == "bowling") {
            arr[i][1] = true;
        } else if (s == "soccer") {
            arr[i][2] = true;
        }

        for (int j = 0; j < 3; ++j) {
            if (!arr[i][j]) {
                cout << subject[j] << " ";
            }
        }
    }

    return 0;
}
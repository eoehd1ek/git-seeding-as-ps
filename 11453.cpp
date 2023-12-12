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

    map<char, int> mp;
    mp['r'] = 0;
    mp['g'] = 1;
    mp['b'] = 2;
    mp['y'] = 3;

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;
        vector<vector<bool>> arr(4, vector<bool>(101));
        for (int i = 0; i < n; ++i) {
            int num;
            char c;
            cin >> num >> c;
            arr[mp[c]][num] = true;
        }

        string result = "NO";
        for (int i = 0; i < 4; ++i) {
            for (int j = 1; j <= 100 - 2; ++j) {
                if (arr[i][j] && arr[i][j + 1] && arr[i][j + 2]) result = "YES";
            }
        }

        for (int i = 1; i <= 100; ++i) {
            int current = 0;
            for (int j = 0; j < 4; ++j) {
                current += arr[j][i];
            }
            if (current >= 3) result = "YES";
        }
        cout << result << "\n";
    }

    return 0;
}
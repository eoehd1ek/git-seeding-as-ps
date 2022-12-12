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

    int current_tc = 0;
    while (current_tc++ < tc) {
        int n, k;
        cin >> n >> k;

        vector<vector<int>> arr(4, vector<int>(n));
        for (int i = 0; i < 4; i++) {
            for (int j = 0; j < n; j++) {
                cin >> arr[i][j];
            }
        }

        vector<int> first;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                first.push_back(arr[0][i] ^ arr[1][j]);
            }
        }
        sort(first.begin(), first.end());

        vector<int> second;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                second.push_back(arr[2][i] ^ arr[3][j]);
            }
        }
        sort(second.begin(), second.end());

        ll result = 0;
        for (int i = 0; i < first.size(); i++) {
            int target = k ^ first[i];
            result += upper_bound(second.begin(), second.end(), target) -
                      lower_bound(second.begin(), second.end(), target);
        }

        cout << "Case #" << current_tc << ": " << result << "\n";
    }

    return 0;
}
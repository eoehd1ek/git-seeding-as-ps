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

    int cutc = 1;
    while (true) {
        int n;
        cin >> n;
        if (!n) break;

        vector<vector<int>> arr(n, vector<int>(3));
        for (int i = 0; i < n; ++i) {
            // {y, a, b}
            for (int j = 0; j < 3; ++j) {
                cin >> arr[i][j];
            }
        }

        int result = -1;
        for (int year = 0; year < 10000; ++year) {
            bool is_able = true;

            for (int i = 0; i < n; ++i) {
                if (year < arr[i][1]) {
                    is_able = false;
                    break;
                }

                const int cycle = arr[i][2] - arr[i][1];
                const int left = arr[i][0] - arr[i][1];
                if ((year - arr[i][1]) % cycle != left) {
                    is_able = false;
                    break;
                }
            }

            if (is_able) {
                result = year;
                break;
            }
        }

        cout << "Case #" << cutc << ":\n";
        if (result == -1) {
            cout << "Unknown bugs detected.";
        } else {
            cout << "The actual year is " << result << ".";
        }
        cout << "\n\n";
        cutc += 1;
    }

    return 0;
}
#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<vector<int>> get_rotate(const vector<vector<int>> &arr) {
    vector<vector<int>> result = arr;
    for (int i = 0; i < arr.size(); ++i) {
        for (int j = 0; j < arr.size(); ++j) {
            result[j][arr.size() - i - 1] = arr[i][j];
        }
    }
    return result;
}

void print(const vector<vector<int>> &arr) {
    for (int i = 0; i < arr.size(); ++i) {
        for (int j = 0; j < arr.size(); ++j) {
            cout << arr[i][j] << " ";
        }
        cout << "\n";
    }
}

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
    vector<vector<int>> arr(n, vector<int>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
        }
    }

    for (int k = 0; k < 4; ++k) {
        int low = INF;
        int high = 0;
        bool is_able = true;
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n - 1; ++j) {
                if (j == 0) {
                    low = min(low, arr[i][j]);
                    high = max(high, arr[i][j]);
                }
                if (arr[i][j] > arr[i][j + 1]) {
                    is_able = false;
                    break;
                }
            }
        }

        if (is_able && low == arr[0][0] && high == arr[n - 1][0]) {
            print(arr);
            break;
        }

        arr = get_rotate(arr);
    }

    return 0;
}
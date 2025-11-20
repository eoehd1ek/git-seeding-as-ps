#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool check(const vector<string>& arr, char c) {
    for (int i = 0; i < 3; ++i) {
        bool able = true;
        for (int j = 0; j < 3; ++j) {
            if (arr[i][j] != c) {
                able = false;
                break;
            }
        }
        if (able) return true;
    }

    for (int j = 0; j < 3; ++j) {
        bool able = true;
        for (int i = 0; i < 3; ++i) {
            if (arr[i][j] != c) {
                able = false;
                break;
            }
        }
        if (able) return true;
    }

    if (arr[0][0] == c && arr[1][1] == c && arr[2][2] == c) return true;
    if (arr[0][2] == c && arr[1][1] == c && arr[2][0] == c) return true;

    return false;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    char c;
    cin >> c;
    vector<string> arr(3);
    for (int i = 0; i < 3; ++i) {
        cin >> arr[i];
    }

    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            if (arr[i][j] != 'E') continue;
            arr[i][j] = c;
            if (check(arr, c)) {
                cout << i + 1 << " " << j + 1 << "\n";
                return 0;
            }
            arr[i][j] = 'E';
        }
    }

    return 0;
}

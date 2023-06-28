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
    vector<int> arr(10);
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        for (int j = s.size() - 1; j >= 0; --j) {
            if (isdigit(s[j])) {
                arr[(s[j] - '0')] = j;
                break;
            }
        }
    }

    vector<int> result(10);
    int rank = 1;
    for (int i = m + 1; i >= 0; --i) {
        bool is_checkd = false;
        for (int j = 1; j <= 9; ++j) {
            if (arr[j] == i) {
                result[j] = rank;
                is_checkd = true;
            }
        }
        if (is_checkd) {
            rank += 1;
        }
    }

    for (int i = 1; i <= 9; ++i) {
        cout << result[i] << "\n";
    }

    return 0;
}
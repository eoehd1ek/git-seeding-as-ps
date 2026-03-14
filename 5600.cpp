#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool compare(const vector<int>& a, const vector<int>& b) {
    return a[3] > b[3];
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int a, b, c;
    cin >> a >> b >> c;
    // 0: 고장, 1: 정상, 2: 모름
    vector<int> status(a + b + c + 1, 2);

    int n;
    cin >> n;
    vector<vector<int>> arr(n, vector<int>(4));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < 4; ++j) {
            cin >> arr[i][j];
        }
    }
    sort(arr.begin(), arr.end(), compare);

    for (int index = 0; index < n; ++index) {
        int i = arr[index][0];
        int j = arr[index][1];
        int k = arr[index][2];
        int r = arr[index][3];

        if (r == 1) {
            status[i] = 1;
            status[j] = 1;
            status[k] = 1;
            continue;
        }

        if (status[i] == 2 && status[j] == 1 && status[k] == 1) {
            status[i] = 0;
        }
        if (status[i] == 1 && status[j] == 2 && status[k] == 1) {
            status[j] = 0;
        }
        if (status[i] == 1 && status[j] == 1 && status[k] == 2) {
            status[k] = 0;
        }
    }

    for (int i = 1; i <= a + b + c; ++i) {
        cout << status[i] << "\n";
    }

    return 0;
}

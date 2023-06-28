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
    bool is_able = true;
    vector<vector<bool>> arr(6, vector<bool>(6));
    for (int i = 0; i < n; ++i) {
        int a, b;
        cin >> a >> b;
        if (a > b) swap(a, b);
        if (a == 2 || a == 5 || b == 2 || b == 5) {
            is_able = false;
            break;
        }
        arr[a][b] = true;
    }

    string result = "Woof-meow-tweet-squeek";
    if (is_able && arr[1][3] && arr[1][4] && arr[3][4]) {
        result = "Wa-pa-pa-pa-pa-pa-pow!";
    }
    cout << result << "\n";

    return 0;
}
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

    vector<int> arr(12, 4);
    arr[0] = 0;
    arr[1] = 0;
    arr[10] = 16;
    arr[11] = 4;

    int n;
    cin >> n;
    int sum = 0;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        sum += x;
        arr[x] -= 1;
    }

    const int left = 21 - sum;
    int get = 0;
    int stop = 0;
    for (int i = 1; i <= 11; ++i) {
        if (i <= left) {
            get += arr[i];
        } else {
            stop += arr[i];
        }
    }

    string result = "VUCI";
    if (get <= stop) {
        result = "DOSTA";
    }
    cout << result << "\n";

    return 0;
}
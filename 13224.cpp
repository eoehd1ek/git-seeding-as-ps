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

    string s;
    cin >> s;
    vector<int> arr(4);
    arr[1] = 1;

    for (char c : s) {
        if (c == 'A') {
            swap(arr[1], arr[2]);
        } else if (c == 'B') {
            swap(arr[2], arr[3]);
        } else if (c == 'C') {
            swap(arr[1], arr[3]);
        }
    }

    int result = 0;
    for (int i = 1; i <= 3; ++i) {
        if (arr[i] == 1) {
            result = i;
            break;
        }
    }
    cout << result << "\n";

    return 0;
}
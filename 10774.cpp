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

    vector<char> size(129);
    size['S'] = 1;
    size['M'] = 2;
    size['L'] = 3;

    int j, a;
    cin >> j >> a;
    vector<char> arr(j + 1);
    for (int i = 1; i <= j; ++i) {
        cin >> arr[i];
    }

    int result = 0;
    for (int i = 0; i < a; ++i) {
        char c;
        int num;
        cin >> c >> num;
        if (size[arr[num]] >= size[c]) {
            result += 1;
            arr[num] = 0;
        }
    }
    cout << result << "\n";

    return 0;
}
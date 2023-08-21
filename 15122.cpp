#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_able(int i) {
    while (i > 0) {
        if (i % 10 == 0) return false;
        i /= 10;
    }
    return true;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    const int LIMIT = 2000000;

    vector<int> arr;
    for (int i = 1; i < LIMIT; ++i) {
        if (is_able(i)) {
            arr.push_back(i);
        }
    }

    int n;
    cin >> n;

    int result = *upper_bound(arr.begin(), arr.end(), n);
    cout << result << "\n";

    return 0;
}
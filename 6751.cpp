#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_unique(int n) {
    vector<int> arr(10);
    int loop = to_string(n).size();
    for (int i = 0; i < loop; ++i) {
        arr[n % 10] += 1;
        if (arr[n % 10] >= 2) return false;
        n /= 10;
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

    int n;
    cin >> n;

    int result = 0;
    for (int i = n + 1;; ++i) {
        if (is_unique(i)) {
            result = i;
            break;
        }
    }
    cout << result << "\n";

    return 0;
}
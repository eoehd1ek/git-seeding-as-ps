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
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    const int MIN_AL = 129;
    const int MAX_AL = 138;
    int result = 0;
    int sum = 0;
    for (int i = 0; i < m; i++) {
        sum += arr[i];
        if (MIN_AL <= sum && sum <= MAX_AL) {
            result++;
        }
    }

    for (int i = m; i < n; i++) {
        sum += arr[i];
        sum -= arr[i - m];
        if (MIN_AL <= sum && sum <= MAX_AL) {
            result++;
        }
    }

    cout << result << "\n";

    return 0;
}
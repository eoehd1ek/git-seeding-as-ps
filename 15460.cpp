#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int gcd(int a, int b) {
    return b ? gcd(b, a % b) : a;
}

bool is_first_higher(int total, int cnt, int high_total, int high_cnt) {
    int g = gcd(cnt, high_cnt);
    int first = total * (high_cnt / g);
    int second = high_total * (cnt / g);
    return first > second;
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
    vector<int> arr(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> arr[i];
    }

    vector<int> sum(n + 1);
    for (int i = 1; i <= n; ++i) {
        sum[i] = sum[i - 1] + arr[i];
    }

    vector<int> lowest(n + 1);
    int low = 1000000000;
    for (int i = n; i >= 1; --i) {
        low = min(low, arr[i]);
        lowest[i] = low;
    }

    int result = -1;
    int high_total = 0;
    int high_cnt = 1000000000;

    for (int k = 1; k <= n - 2; ++k) {
        int cut_sum = sum[n] - sum[k];
        int worst = lowest[k + 1];

        int total = cut_sum - worst;
        int cnt = n - k - 1;

        if (is_first_higher(total, cnt, high_total, high_cnt)) {
            high_total = total;
            high_cnt = cnt;
            result = k;
        }
    }
    cout << result << "\n";

    return 0;
}

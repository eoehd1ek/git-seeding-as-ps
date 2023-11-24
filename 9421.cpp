#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int LIMIT = 1'000'000;
vector<int> memo(LIMIT + 1);

bool is_sanggean(int n) {
    if (memo[n] != 0) return memo[n] == 1;

    int sum = 0;
    int tmp = n;
    while (tmp) {
        sum += (tmp % 10) * (tmp % 10);
        tmp /= 10;
    }
    if (sum == 1) {
        memo[n] = 1;
        return true;
    }
    memo[n] = -1;
    if (is_sanggean(sum)) {
        memo[n] = 1;
        return true;
    }
    return false;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    vector<bool> is_prime(LIMIT + 1, true);
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i * i <= LIMIT; ++i) {
        if (!is_prime[i]) continue;
        for (int j = i * i; j <= LIMIT; j += i) {
            is_prime[j] = false;
        }
    }

    vector<int> result;
    for (int i = 2; i <= LIMIT; ++i) {
        if (!is_prime[i]) continue;
        if (is_sanggean(i)) result.push_back(i);
    }

    int n;
    cin >> n;
    for (int i : result) {
        if (i > n) break;
        cout << i << "\n";
    }

    return 0;
}

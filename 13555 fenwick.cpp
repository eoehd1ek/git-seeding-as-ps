#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int LIMIT = 100'000;
const int K_LIMIT = 50;
const int MOD = 5'000'000;

vector<ll> arr;
vector<vector<ll>> fenwick;
// [범위][증가수열의 개수]
vector<vector<ll>> dp;

void update(int index, int length, int size, ll diff) {
    while (index <= size) {
        fenwick[index][length] += diff;
        fenwick[index][length] %= MOD;
        index += (index & -index);
    }
}

ll sum(int index, int length) {
    if (length == 0) return 1;

    ll result = 0;
    while (index > 0) {
        result += fenwick[index][length];
        result %= MOD;
        index -= (index & -index);
    }
    return result;
}

void vector_init(int n) {
    arr = vector<ll>(n + 1);
    fenwick = vector<vector<ll>>(LIMIT + 1, vector<ll>(K_LIMIT + 1));
    dp = vector<vector<ll>>(LIMIT + 1, vector<ll>(K_LIMIT + 1));
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, k;
    cin >> n >> k;
    vector_init(n);
    for (int i = 1; i <= n; i++) {
        cin >> arr[i];
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= k; j++) {
            dp[i][j] = sum(arr[i] - 1, j - 1);
            update(arr[i], j, LIMIT, dp[i][j]);
        }
    }

    int result = sum(LIMIT, k);
    cout << result << "\n";

    return 0;
}
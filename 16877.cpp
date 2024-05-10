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

    const vector<int> fib{
        1,
        2,
        3,
        5,
        8,
        13,
        21,
        34,
        55,
        89,
        144,
        233,
        377,
        610,
        987,
        1597,
        2584,
        4181,
        6765,
        10946,
        17711,
        28657,
        46368,
        75025,
        121393,
        196418,
        317811,
        514229,
        832040,
        1346269,
        2178309};

    const int LIMIT = 3000000;
    vector<int> g(LIMIT + 1);
    for (int i = 1; i <= LIMIT; ++i) {
        vector<int> mex(fib.size() + 1);
        for (int j = 0; j < fib.size(); ++j) {
            int left = i - fib[j];
            if (left < 0) break;
            mex[g[left]] = 1;
        }
        for (int j = 0; j < fib.size() + 1; ++j) {
            if (mex[j] != 0) continue;
            g[i] = j;
            break;
        }
    }

    int n;
    cin >> n;
    int total = 0;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        total ^= g[x];
    }

    string result = "koosaga";
    if (total == 0) {
        result = "cubelover";
    }
    cout << result << "\n";

    return 0;
}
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

    vector<bool> is_prime(100001, true);
    is_prime[0] = is_prime[1] = false;
    vector<int> prime;
    for (int i = 2; i <= 100000; ++i) {
        if (!is_prime[i]) continue;

        prime.push_back(i);
        for (int j = i + i; j <= 100000; j += i) {
            is_prime[j] = false;
        }
    }

    int n, m;
    cin >> n >> m;
    int result = n;
    for (int i = 1; i <= n; ++i) {
        int index = upper_bound(prime.begin(), prime.end(), m) - prime.begin();
        for (int j = index; j < prime.size(); ++j) {
            if (i % prime[j] == 0) {
                result -= 1;
                break;
            }
        }
    }
    cout << result << "\n";

    return 0;
}
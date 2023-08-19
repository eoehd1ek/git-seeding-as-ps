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

    vector<bool> is_prime(11000, true);
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i * i <= 11000; ++i) {
        if (!is_prime[i]) continue;
        for (int j = i + i; j < 11000; j += i) {
            is_prime[j] = false;
        }
    }

    vector<int> primes = {-1000};
    for (int i = 2; i < 11000; ++i) {
        if (is_prime[i]) primes.push_back(i);
    }

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;
        cout << "Input value: " << n << "\n";

        if (binary_search(primes.begin(), primes.end(), n)) {
            cout << "Would you believe it; it is a prime!";
        } else {
            auto it = lower_bound(primes.begin(), primes.end(), n);
            int result = min(*it - n, n - *(it - 1));
            cout << "Missed it by that much (" << result << ")!";
        }
        cout << "\n\n";
    }

    return 0;
}
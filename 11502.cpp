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

    vector<bool> is_prime(1001, true);
    is_prime[0] = false;
    is_prime[1] = false;
    for (int i = 2; i * i <= 1000; ++i) {
        if (!is_prime[i]) continue;
        for (int j = i + i; j <= 1000; j += i) {
            is_prime[j] = false;
        }
    }

    vector<int> prime;
    for (int i = 2; i <= 1000; ++i) {
        if (!is_prime[i]) continue;
        prime.push_back(i);
    }

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;

        bool is_find = false;
        for (int i = 0; i < prime.size(); ++i) {
            for (int j = 0; j < prime.size(); ++j) {
                int left = n - prime[i] - prime[j];
                if (left < 0) break;

                if (binary_search(prime.begin(), prime.end(), left)) {
                    vector<int> result = {prime[i], prime[j], left};
                    sort(result.begin(), result.end());
                    for (int k : result) {
                        cout << k << " ";
                    }
                    cout << "\n";
                    is_find = true;

                    break;
                }
            }
            if (is_find) break;
        }
        if (!is_find) {
            cout << 0 << "\n";
        }
    }

    return 0;
}
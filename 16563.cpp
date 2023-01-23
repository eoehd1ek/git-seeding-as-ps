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

    const int LIMIT = 5'000'000;
    vector<bool> make_prime(LIMIT + 1);
    vector<int> prime;
    for (int i = 2; i <= sqrt(LIMIT); i++) {
        if (!make_prime[i]) {
            prime.push_back(i);
            for (int j = i + i; j <= LIMIT; j += i) {
                make_prime[j] = true;
            }
        }
    }

    vector<int> prev(LIMIT + 1);
    for (int i = 1; i <= LIMIT; i++) {
        prev[i] = i;

        for (int p : prime) {
            if (p >= i) {
                break;
            }
            if (i % p == 0) {
                prev[i] = p;
                break;
            }
        }
    }

    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int k;
        cin >> k;
        while (true) {
            cout << prev[k] << " ";
            if (prev[k] == k) {
                break;
            }
            k = k / prev[k];
        }
        cout << "\n";
    }

    return 0;
}
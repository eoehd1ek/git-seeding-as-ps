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

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    const int case_size = 110000;
    vector<bool> is_prime(case_size, true);
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i < case_size; ++i) {
        if (!is_prime[i]) continue;
        for (int j = i + i; j < case_size; j += i) {
            is_prime[j] = false;
        }
    }

    vector<int> prime;
    for (int i = 0; i < case_size; ++i) {
        if (is_prime[i]) prime.push_back(i);
    }

    int n;
    cin >> n;
    cout << prime[n - 1] << "\n";
    // cout << prime.size() << "\n";

    return 0;
}
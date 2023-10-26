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

    vector<bool> is_prime(8000000, true);
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i < is_prime.size(); ++i) {
        if (!is_prime[i]) continue;
        for (int j = i + i; j < is_prime.size(); j += i) {
            is_prime[j] = false;
        }
    }

    vector<int> prime{0};
    for (int i = 2; i < is_prime.size(); ++i) {
        if (!is_prime[i]) continue;
        prime.push_back(i);
    }

    int n;
    cin >> n;
    int result = prime[n];
    cout << result << "\n";

    return 0;
}
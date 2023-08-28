#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> get_divisor(int n) {
    vector<int> result;
    for (int i = 1; i * i <= n; ++i) {
        if (n % i == 0) {
            result.push_back(i);
            if (n / i != i) {
                result.push_back(n / i);
            }
        }
    }
    return result;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    while (true) {
        int n;
        cin >> n;
        if (n == -1) break;

        vector<int> divisors = get_divisor(n);
        sort(divisors.begin(), divisors.end());
        int sum = accumulate(divisors.begin(), divisors.end() - 1, 0);
        if (sum == n) {
            cout << n << " = " << divisors[0];
            for (int i = 1; i < divisors.size() - 1; ++i) {
                cout << " + " << divisors[i];
            }
            cout << "\n";
        } else {
            cout << n << " is NOT perfect.\n";
        }
    }

    return 0;
}
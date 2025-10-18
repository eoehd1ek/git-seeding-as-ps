#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> get_divisors(int n) {
    vector<int> result;
    for (int i = 1; i * i <= n; ++i) {
        if (n % i == 0) {
            result.push_back(i);
            if (i != n / i) {
                result.push_back(n / i);
            }
        }
    }
    return result;
}

bool is_four_divisors(int n) {
    vector<int> divisors = get_divisors(n);
    return divisors.size() == 4;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int a, b;
    cin >> a >> b;
    int result = 0;
    for (int i = a; i <= b; ++i) {
        result += is_four_divisors(i);
    }
    cout << "The number of RSA numbers between " << a << " and " << b << " is " << result << "\n";

    return 0;
}

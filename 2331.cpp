#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> pow_memo(10);

int get_pow(int base, int exp) {
    int result = 1;
    while (exp > 0) {
        if (exp % 2 == 1) {
            result *= base;
        }
        base *= base;
        exp /= 2;
    }
    return result;
}

int get_next(int n) {
    int result = 0;
    while (n > 0) {
        result += pow_memo[n % 10];
        n /= 10;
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

    int a, b;
    cin >> a >> b;
    for (int i = 0; i < 10; ++i) {
        pow_memo[i] = get_pow(i, b);
    }

    map<int, int> mp;
    mp[a] += 1;
    while (true) {
        int next = get_next(a);
        mp[next] += 1;
        if (mp[next] >= 3) break;
        a = next;
    }
    int result = 0;
    for (const auto& i : mp) {
        if (i.second == 1) result += 1;
    }
    cout << result << "\n";

    return 0;
}
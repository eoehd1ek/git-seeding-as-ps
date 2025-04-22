#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

char digit_convert(int n) {
    if (n < 10) {
        return n + '0';
    }
    return n - 10 + 'A';
}

string convert(int n, int base) {
    string result = "";
    while (n > 0) {
        int digit = n % base;
        result += digit_convert(digit);
        n /= base;
    }
    reverse(result.begin(), result.end());
    return result;
}

bool is_pal(const string& s) {
    const int half = s.size() / 2;
    for (int i = 0; i < half; ++i) {
        if (s[i] != s[s.size() - i - 1]) {
            return false;
        }
    }
    return true;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int a, b, k;
    cin >> a >> b >> k;
    int result = 0;
    for (int target = a; target <= b; ++target) {
        bool able = true;
        for (int base = 2; base <= k; ++base) {
            string s = convert(target, base);
            if (!is_pal(s)) {
                able = false;
                break;
            }
        }
        result += able;
    }
    cout << result << "\n";

    return 0;
}

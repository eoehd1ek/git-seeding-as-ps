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
            if (i != n / i) result.push_back(n / i);
        }
    }
    sort(result.begin(), result.end());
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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;
        vector<int> divisor = get_divisor(n);
        int sum = accumulate(divisor.begin(), divisor.end() - 1, 0);
        string result = "BOJ 2022";
        if (n < sum) {
            bool is_week = true;
            for (int i = 0; i < divisor.size() - 1; ++i) {
                int m = divisor[i];
                vector<int> sub_divisor = get_divisor(m);
                int sub_sum = accumulate(sub_divisor.begin(), sub_divisor.end() - 1, 0);
                if (m < sub_sum) {
                    is_week = false;
                    break;
                }
            }

            if (is_week) {
                result = "Good Bye";
            }
        }
        cout << result << "\n";
    }

    return 0;
}
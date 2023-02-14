#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> get_divisor(int n) {
    vector<int> result;
    for (int i = 1; i <= sqrt(n); i++) {
        if (n % i == 0) {
            result.push_back(i);
            if ((n / i) != i) result.push_back(n / i);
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
        int sum = 0;
        for (int i = 0; i < divisor.size() - 1; i++) {
            sum += divisor[i];
        }

        cout << n;
        if (sum < n) {
            cout << " is a deficient number.";
        } else if (sum == n) {
            cout << " is a perfect number.";
        } else if (sum > n) {
            cout << " is an abundant number.";
        }
        cout << "\n\n";
    }

    return 0;
}
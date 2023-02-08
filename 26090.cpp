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

    const int LIMIT = 1'000'000;
    vector<bool> prime(LIMIT + 1, true);
    prime[0] = false;
    prime[1] = false;

    for (int i = 2; i <= sqrt(LIMIT); i++) {
        if (prime[i]) {
            for (int j = i + i; j <= LIMIT; j += i) {
                prime[j] = false;
            }
        }
    }

    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int result = 0;
    for (int i = 0; i < n; i++) {
        int sum = 0;
        for (int j = i; j < n; j++) {
            sum += arr[j];
            int picks = (j - i + 1);
            if (prime[sum] && prime[picks]) {
                result++;
            }
        }
    }
    cout << result << "\n";

    return 0;
}
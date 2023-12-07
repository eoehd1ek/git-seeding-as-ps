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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;
        vector<ll> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }

        // SUM
        ll sum = accumulate(arr.begin(), arr.end(), 0ll);

        // MUL
        ll mul = 1;
        bool is_mul = false;
        for (ll i : arr) {
            mul *= i;
            if (mul > 1'000'000'000) {
                is_mul = true;
                break;
            }
        }

        string result = "=";
        if (sum > mul) {
            result = "SUMA";
        } else if (sum < mul) {
            result = "ILOCZYN";
        }
        cout << result << "\n";
    }

    return 0;
}